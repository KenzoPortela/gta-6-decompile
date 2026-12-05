#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c9edb0_34 s_140003ab0_36
#define s_144c9edb0_36 s_140060340_1
#define s_144c9edb0_37 s_140001440_32
#define s_144c9edb0_38 s_1401afbd0_33
#define s_144c9edb0_40 s_140001440_32
#define s_144c9edb0_41 s_14060e550_32
#define s_144c9edb0_42 s_1414196a0_38

struct s_144c9edb0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[7];
    uint8_t f0x47_8;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[7];
    uint8_t f0x57_8;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9edb0_32) == 92, "");
struct s_144c9edb0_33 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9edb0_33) == 272, "");
struct s_144c9edb0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9edb0_35) == 16, "");
struct s_144c9edb0_39 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9edb0_39) == 272, "");
#define s_144c9ed30_33 class_146707380
#define s_144c9edb0_0 class_146707380
#define s_144c9ed30_32 class_146716440

#define s_144c9edb0_0 class_146707380
struct class_146707380;

extern uint8_t g_14ab7ec8c;

void sub_144c9ed30(void);
void sub_144c9edb0(struct s_144c9edb0_0 *a1);

#ifdef __cplusplus
}
#endif
