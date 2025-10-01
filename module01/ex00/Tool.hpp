#ifndef TOOL_HPP
#define TOOL_HPP

class Worker;

class Tool {
	virtual void use(Worker *worker) = 0;
};

#endif