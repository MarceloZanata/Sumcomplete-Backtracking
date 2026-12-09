.PHONY: run run2

run:
	g++ sumplete.cpp -o sumplete
	./sumplete

run2:
	g++ sumplete.cpp -o "$(HOME)/sumplete"
	./$(HOME)/sumplete