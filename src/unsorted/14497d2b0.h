#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14497d4b0_0 s_141962470_0
#define s_14497d2b0_32 s_143d11a40_33

struct s_14497d2b0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[20];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[220];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[128];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[16];
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497d2b0_0) == 472, "");

struct s_14497d2b0_0;
struct s_141962470_0;

int32_t sub_14497d2b0(struct s_14497d2b0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7);
void sub_14497d4b0(struct s_14497d4b0_0 *a1);
void sub_14497d680(void *a1, uint32_t a2, int32_t a3, int32_t a4);

#ifdef __cplusplus
}
#endif
