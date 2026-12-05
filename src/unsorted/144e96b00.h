#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e96b00_32 s_140001550_32
#define s_144e96b00_34 s_140003a10_33
#define s_144e96b00_35 s_1443c5570_50

struct s_144e96b00_33 {
    uint8_t _pad_0x0[4464];
    uint64_t f0x1170_64;
    uint8_t _pad_0x1178[304];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e96b00_33) == 4784, "");

#define s_140033cc0_0 class_146202ec0
struct class_146202ec0;

void sub_144e96b00(struct s_140033cc0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
