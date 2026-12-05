#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429d5f30_1 s_14007c4d0_32

struct s_1429d5f30_0 {
    uint8_t _pad_0x0[920];
    uint8_t f0x398_8;
    uint8_t _pad_0x399[119];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint32_t f0x418_32;
    uint32_t f0x41c_32;
    uint32_t f0x420_32;
    uint32_t f0x424_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429d5f30_0) == 1064, "");

struct s_1429d5f30_0;
struct s_14007c4d0_32;

void sub_1429d5f30(struct s_1429d5f30_0 *a1, struct s_1429d5f30_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
