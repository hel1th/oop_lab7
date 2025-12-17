#pragma once
#include "npc.h"

class Squirrel : public NPC, public Visitor
{
public:
    Squirrel(int x, int y, const std::string& name);
    Squirrel(std::istream& is);

    void print() override;
    void save(std::ostream& os) override;
    bool accept(std::shared_ptr<NPC> attacker) override;

    bool visit(Knight& other) override;
    bool visit(Squirrel& other) override;
    bool visit(Pegasus& other) override;
    
    int get_move_distance() const override { return 5; }
    int get_kill_distance() const override { return 5; }

    friend std::ostream& operator<<(std::ostream& os, Squirrel& squirrel);
};