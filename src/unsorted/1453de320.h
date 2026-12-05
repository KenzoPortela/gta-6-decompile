#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453de340_0 s_14003bdc0_0
#define s_1453de340_3 s_1403c8e30_32
#define s_1453de340_2 s_140005030_32

struct s_1453de340_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453de340_32) == 24, "");

struct s_14003bdc0_0;
struct s_140005030_32;
struct s_1403c8e30_32;

uint64_t sub_1453de320(struct s_1453de340_0 *a1, uint32_t a2, struct s_1453de340_3 *a3);
uint64_t sub_1453de340(struct s_1453de340_0 *a1, uint32_t a2, struct s_1453de340_2 *a3, struct s_1453de340_3 *a4);

#ifdef __cplusplus
}
#endif
