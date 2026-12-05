#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441ad040_33 s_1403b6c20_1
#define s_1441ad040_34 s_14004a9e0_33
#define s_1441ad040_35 s_14004a9e0_33
#define s_1441ad040_36 s_140e2dda0_44

struct s_1441ad040_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441ad040_32) == 24, "");

void sub_1441ad040(uint32_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
