#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420269b0_33 s_140030e90_1
#define s_140c3e170_2 s_1400016d0_33
#define s_144eea800_0 s_14002fc40_0

struct s_1420269b0_32 {
    uint8_t _pad_0x0[18576];
    uint32_t f0x4890_32;
    uint8_t f0x4894_8;
    uint8_t f0x4895_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420269b0_32) == 18582, "");
#define s_1420269b0_0 class_146411980

struct class_146411980;
struct s_1400016d0_33;
struct s_14002fc40_0;

void sub_1420269b0(struct class_146411980 *a1, struct s_140c3e170_2 *a2, struct s_144eea800_0 *a3);

#ifdef __cplusplus
}
#endif
