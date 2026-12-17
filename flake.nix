{
  description = "WaveRush development environment";

  inputs.nixpkgs.url = "github:NixOS/nixpkgs/nixos-unstable";

  outputs =
    { nixpkgs, ... }:
    let
      system = "x86_64-linux";
      pkgs = nixpkgs.legacyPackages.${system};
    in
    {
      devShells.${system}.default = pkgs.mkShell {
        CC = "${pkgs.clang}/bin/clang";
        CXX = "${pkgs.clang}/bin/clang++";
        OBJCXX = "${pkgs.clang}/bin/clang++";

        packages = [
          # nix
          pkgs.nil
          pkgs.nixd

          # tools
          pkgs.git
          pkgs.clang
          pkgs.cmake
          pkgs.gnumake
          pkgs.pkg-config

          # libs
          pkgs.alsa-lib
          pkgs.libGL
          pkgs.libx11
          pkgs.libxcursor
          pkgs.libxi
          pkgs.libxinerama
          pkgs.libxrandr
          pkgs.libxxf86vm
        ];
      };
    };
}
