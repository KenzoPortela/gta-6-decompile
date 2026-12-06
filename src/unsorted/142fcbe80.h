#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fcbe80_0 s_1400016d0_33
#define s_142fcbe80_33 s_140771180_32
#define s_140846be0_1 s_1400016d0_33

struct s_142fcbe80_32 {
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
    uint16_t f0x210_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcbe80_32) == 530, "");
struct s_142fcbe80_34 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcbe80_34) == 224, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1465c345c[];

uint64_t sub_142fcbe80(struct s_142fcbe80_0 *a1, struct s_140846be0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
