#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ea6040_32 s_140001550_32

struct s_145ea6040_33 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[2];
    uint16_t f0x192_16;
    uint8_t _pad_0x194[4];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[2];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[4];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[2];
    uint16_t f0x1b2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea6040_33) == 436, "");

void sub_145ea6040(void);

#ifdef __cplusplus
}
#endif
