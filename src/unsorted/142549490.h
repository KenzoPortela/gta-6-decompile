#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142549490_32 s_140001550_32
#define s_142549490_33 s_140f03270_33
#define s_142549490_34 s_140002320_36

struct s_142549490_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[88];
    uint16_t f0x7c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142549490_0) == 126, "");

struct s_142549490_0;

int8_t sub_142549490(struct s_142549490_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
