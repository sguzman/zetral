{
  description = "Pinned Nix environments for Zetral exact arithmetic research";

  inputs.nixpkgs.url = "github:NixOS/nixpkgs/nixos-25.05";

  outputs = { self, nixpkgs }:
    let
      system = "x86_64-linux";
      pkgs = import nixpkgs { inherit system; };
    in {
      devShells.${system} = {
        default = pkgs.mkShell {
          packages = [ pkgs.nodejs_22 ];
        };

        hp03 = pkgs.mkShell {
          packages = [
            pkgs.gcc
            pkgs.nodejs_22
            pkgs.pkg-config
            (pkgs.flint3.override {
              withBlas = false;
              withNtl = false;
            })
          ];
        };
      };
    };
}
