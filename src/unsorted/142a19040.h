#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a19040_0 s_140aede00_36
#define s_142a19040_32 s_140005030_32
#define s_142a19040_34 s_140c27200_2

struct s_142a19040_33 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a19040_33) == 266, "");

struct s_140aede00_36;

int32_t sub_142a19040(struct s_142a19040_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
