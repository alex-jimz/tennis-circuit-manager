# Tennis Circuit Manager (C++ - Programming 2)

This project is a menu-driven application to manage a tennis tournament circuit.  
It was developed for the **Programming 2** course at **FIB-UPC**.

The system models and maintains:
- Players and their ranking/statistics.
- Tournament categories.
- Tournament registration and lifecycle.
- Overall circuit state and ranking updates after each tournament edition.

It is implemented with a modular class design (`Jugador`, `Cjt_jugadores`, `Torneo`, `Circuito`, `Categoria`, `Cjt_categorias`) and is driven by textual commands from standard input.

## Documentation

Generated API/class documentation is included in:
- `alex.jimenez.sanso.html/index.html`

Open it in a browser to inspect class interfaces and behavior details.

## Build instructions

From the project root:

```bash
make
```

This builds `program.exe` using the provided `Makefile`.

You can also run:

```bash
make program.exe
```

To clean compiled artifacts:

```bash
make clean
```

## Run instructions

From the project root:

```bash
./program.exe
```

The program reads commands until `fin` is entered.

You can provide commands manually via stdin, or from a file:

```bash
./program.exe < input.txt
```

## Command set

Supported commands (long and short form):
- `nuevo_jugador` / `nj p`
- `nuevo_torneo` / `nt t c`
- `baja_jugador` / `bj p`
- `baja_torneo` / `bt t`
- `iniciar_torneo` / `it t`
- `finalizar_torneo` / `ft t`
- `listar_ranking` / `lr`
- `listar_jugadores` / `lj`
- `consultar_jugador` / `cj p`
- `listar_torneos` / `lt`
- `listar_categorias` / `lc`
- `fin`

Detailed command behavior is documented in `program.cc` comments and the generated HTML docs.
