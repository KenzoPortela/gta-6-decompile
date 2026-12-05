#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14587cf20_1 s_14587cf20_0

struct s_14587cf20_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587cf20_0) == 31, "");

struct s_14587cf20_0;
struct s_14587cf20_0;

int8_t sub_14587cf10(struct s_14587cf20_0 *a1, struct s_14587cf20_1 *a2);
int32_t sub_14587cf20(struct s_14587cf20_0 *a1, struct s_14587cf20_1 *a2);

#ifdef __cplusplus
}
#endif
