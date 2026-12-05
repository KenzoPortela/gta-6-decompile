#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421392c0_33 s_140001000_32
#define s_1421392c0_35 s_1402f1a40_39

struct s_1421392c0_32 {
    uint8_t _pad_0x0[306];
    uint8_t f0x132_8;
    uint8_t _pad_0x133[1181];
    uint16_t f0x5d0_16;
    uint8_t _pad_0x5d2[6];
    uint16_t f0x5d8_16;
    uint8_t _pad_0x5da[10842];
    uint32_t f0x3034_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421392c0_32) == 12344, "");
struct s_1421392c0_34 {
    uint8_t _pad_0x0[15911];
    uint8_t f0x3e27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421392c0_34) == 15912, "");

int8_t sub_1421392c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
