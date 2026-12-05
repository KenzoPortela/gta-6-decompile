#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451185f0_0 s_14002d460_1
#define s_1451185f0_32 s_140001550_32
#define s_1451185f0_33 s_140003a10_33
#define s_1451185f0_35 s_140057c80_38
#define s_145118820_0 s_14005c700_42
#define s_145118880_32 s_14003aff0_32
#define s_144e28fc0_0 s_14003bdc0_0

struct s_145118880_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145118880_0) == 24, "");
#define s_1451185f0_2 class_146676680
#define s_1451185f0_34 class_146676680
#define s_145118820_1 class_146676680

struct s_14003bdc0_0;
struct s_14002d460_1;
#define s_1451185f0_2 class_146676680
struct class_146676680;
struct s_14005c700_42;
#define s_145118820_1 class_146676680
struct class_146676680;
struct s_145118880_0;

void sub_1451185f0(struct s_1451185f0_0 *a1, struct s_144e28fc0_0 *a2, struct s_1451185f0_2 *a3, float a4);
void sub_145118820(struct s_145118820_0 *a1, struct s_145118820_1 *a2);
void sub_145118880(struct s_145118880_0 *a1);

#ifdef __cplusplus
}
#endif
