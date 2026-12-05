#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d4def0_1 s_140013e80_0
#define s_143d4def0_35 s_14061c510_32
#define s_143d4def0_36 s_14061c510_35
#define s_143d4def0_0 s_14003aff0_32
#define s_143d4def0_32 s_14001a900_38
#define s_143d4def0_34 s_1400ca9a0_35
#define s_143d4def0_37 s_140001550_33
#define s_143d4def0_38 s_140c82810_0
#define s_143d4def0_39 s_1400dddc0_43
#define s_143d4def0_41 s_140070be0_0

struct s_143d4def0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4def0_33) == 16, "");
struct s_143d4def0_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4def0_40) == 16, "");

struct s_14003aff0_32;
struct s_140013e80_0;

void *sub_143d4def0(struct s_143d4def0_0 *a1, struct s_143d4def0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
