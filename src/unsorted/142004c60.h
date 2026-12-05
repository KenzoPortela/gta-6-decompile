#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142004c60_3 s_140944680_1
#define s_142004c60_32 s_140001550_32
#define s_142004c60_33 s_14002dec0_2
#define s_142004c60_34 s_140003a10_33

struct s_142004c60_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[388];
            uint64_t f0x18c_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[392];
            uint32_t f0x190_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142004c60_2) == 404, "");

struct s_142004c60_2;
struct s_140944680_1;

extern const v256_t g_14616c420;

void sub_142004c60(void *a1, uint32_t a2, struct s_142004c60_2 *a3, struct s_142004c60_3 *a4);

#ifdef __cplusplus
}
#endif
