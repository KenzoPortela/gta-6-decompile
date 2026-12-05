#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418eb160_0 s_1401807d0_0
#define s_1418eaf60_1 s_14179d4f0_1
#define s_1418eaf60_32 s_14179d4f0_32
#define s_1418eaf60_33 s_14179d4f0_33
#define s_1418eaf60_35 s_140057c80_38

struct s_1418eaf60_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eaf60_34) == 24, "");

struct class_1463f0340;
struct s_14179d4f0_1;
struct s_1401807d0_0;

void class_1463f0340__vf7(struct class_1463f0340 *self, struct s_1418eaf60_1 *a2);
void sub_1418eb160(struct s_1418eb160_0 *a1, void *a2);
void sub_1418eb1a0(struct s_1418eb160_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
