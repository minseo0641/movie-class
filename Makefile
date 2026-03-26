CXX      = g++
CXXFLAGS = -std=c++17 -Wall -g
TARGET   = movie-recommender
OBJS     = main.o movie.o user.o rating.o


$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^


main.o: main.cpp movie.h user.h rating.h
	$(CXX) $(CXXFLAGS) -c main.cpp

movie.o: movie.cpp movie.h
	$(CXX) $(CXXFLAGS) -c movie.cpp

User.o: User.cpp User.h
	$(CXX) $(CXXFLAGS) -c user.cpp

Rating.o: Rating.cpp Rating.h
	$(CXX) $(CXXFLAGS) -c rating.cpp


.PHONY: clean run

clean:
	rm -f $(OBJS) $(TARGET)

run: $(TARGET)
	./$(TARGET)
