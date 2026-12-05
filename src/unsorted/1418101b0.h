#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418101b0_0 s_1403785b0_1
#define s_141810430_32 s_14000b0e0_35

struct s_1418101b0_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[16];
    uint64_t f0x6c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418101b0_32) == 116, "");

struct s_1403785b0_1;

extern const uint8_t g_14617d6a0[];

int32_t sub_1418101b0(struct s_1418101b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9);
void sub_141810430(void *a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
