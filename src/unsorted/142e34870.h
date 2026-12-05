#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e34870_32 s_140002320_36
#define s_142e34870_33 s_140231120_104

struct s_142e34870_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e34870_34) == 64, "");

int32_t sub_142e34870(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
