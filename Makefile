OPCIONS = -D_JUDGE_ -D_GLIBCXX_DEBUG -O2 -Wall -Wextra -Werror -Wno-sign-compare -std=c++11

G++ = g++

INCLUSIONS =  /home/alex/code/pro2/inclusions
OBJECTES =  /home/alex/code/pro2/objectes

program.exe: program.o Jugador.o Cjt_jugadores.o Categoria.o Cjt_categorias.o Torneo.o Circuito.o
	$(G++) -o program.exe program.o Jugador.o Cjt_jugadores.o Categoria.o Cjt_categorias.o Torneo.o Circuito.o

program.o: program.cc Jugador.hh Cjt_jugadores.hh Categoria.hh Cjt_categorias.hh Torneo.hh Circuito.hh
	$(G++) -c program.cc $(OPCIONS)

Jugador.o: Jugador.cc Jugador.hh
	$(G++) -c Jugador.cc $(OPCIONS)

Cjt_jugadores.o: Cjt_jugadores.cc Cjt_jugadores.hh Jugador.hh
	$(G++) -c Cjt_jugadores.cc $(OPCIONS)

Categoria.o: Categoria.cc Categoria.hh
	$(G++) -c Categoria.cc $(OPCIONS)

Cjt_categorias.o: Cjt_categorias.cc Cjt_categorias.hh Categoria.hh
	$(G++) -c Cjt_categorias.cc $(OPCIONS)

Torneo.o: Torneo.cc Torneo.hh Jugador.hh Cjt_jugadores.hh Cjt_categorias.hh
	$(G++) -c Torneo.cc $(OPCIONS)

Circuito.o: Circuito.cc Circuito.hh Torneo.hh Cjt_jugadores.hh Cjt_categorias.hh
	$(G++) -c Circuito.cc $(OPCIONS)

practica.tar:
	tar -cvf practica.tar program.cc Categoria.hh Circuito.hh Cjt_categorias.hh Cjt_jugadores.hh Jugador.hh Torneo.hh PRO2Excepcio.hh Categoria.cc Circuito.cc Cjt_categorias.cc Cjt_jugadores.cc Jugador.cc Torneo.cc Makefile

clean:
	rm -f *.o
	rm -f *.exe
