#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143bb8f30_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb8f30_32) == 16, "");
struct s_143bb8f30_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[487432];
    uint64_t f0x77010_64;
    uint8_t _pad_0x77018[544];
    uint32_t f0x77238_32;
    uint32_t f0x7723c_32;
    uint8_t _pad_0x77240[4128];
    uint32_t f0x78260_32;
    uint32_t f0x78264_32;
    uint64_t f0x78268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb8f30_33) == 492144, "");

void sub_143bb8f30(void);

#ifdef __cplusplus
}
#endif
