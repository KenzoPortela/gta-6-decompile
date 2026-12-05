#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14201ef00_0 s_1400016d0_33

struct s_14201ef00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[304];
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201ef00_32) == 330, "");
#define s_14201ef00_33 class_146699e40

struct s_1400016d0_33;

int32_t sub_14201ef00(struct s_14201ef00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
