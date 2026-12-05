#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14399d430_0 s_1400016d0_33
#define s_14399d430_33 s_140002320_36

struct s_14399d430_32 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint32_t f0x418_32;
    uint8_t _pad_0x41c[92];
    uint32_t f0x478_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399d430_32) == 1148, "");

struct s_1400016d0_33;

void *sub_14399d430(struct s_14399d430_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
