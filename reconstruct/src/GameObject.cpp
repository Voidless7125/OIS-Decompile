// Bootstrapped from the Ghidra export; edit freely. See reconstruct/README.md.
#include "ois/ois.hpp"
#include "ois/ois_globals.hpp"
#include "ois/ghidra_lib_stubs.hpp"


// Ghidra: void __thiscall GameObject::getLocation(GameObject *this)
void GameObject::getLocation()

{
  float *in_stack_00000004;
  
  *in_stack_00000004 = (float)this->positionX;
  in_stack_00000004[1] = (float)this->positionY;
  return;
}


// Ghidra: void __thiscall GameObject::setLocation(GameObject *this,float param_2,float param_3)
void GameObject::setLocation(Vec2 hg_pdb_p0)

{
  float & param_2 = hg_pdb_p0.x;
  float & param_3 = hg_pdb_p0.y;
  this->positionX = (double)param_2;
  this->positionY = (double)param_3;
  return;
}


// Ghidra: Quadrant __thiscall GameObject::getQuadrant(GameObject *this)
Quadrant GameObject::getQuadrant()

{
  Quadrant QVar1;
  
  QVar1 = 0;
  if ((float)this->positionX <= 0.0) {
    if ((float)this->positionY <= 0.0) {
      QVar1 = 3;
    }
    return QVar1;
  }
  return ((float)this->positionY <= 0.0) + 1;
}
