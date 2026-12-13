#================================================
# Root Makefile
#================================================


.PHONY: all clean rebuild

all:
	@echo "Building Virtual Aircraft Displays"
	$(MAKE) -C Backend

clean:
	@echo "Cleaning Virtual Aircraft Displays"
	$(MAKE) -C Backend clean

rebuild: clean
	@echo "Rebuilding Virtual Aircraft Displays"
	$(MAKE) all