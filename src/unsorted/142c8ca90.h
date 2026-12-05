#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c8ca90_32 s_140e0d7f0_33
#define s_142c8cb10_32 s_1410c0270_2
#define s_142c8cc00_1 s_140008a30_3

struct s_142c8cb90_32 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint16_t f0x1c8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c8cb90_32) == 458, "");

struct s_140008a30_3;

uint64_t sub_142c8ca90(uint32_t a1, uint32_t a2);
uint64_t sub_142c8cb10(uint32_t a1, uint32_t a2);
uint64_t sub_142c8cb90(uint32_t a1, uint32_t a2);
int8_t sub_142c8cc00(void *a1, struct s_142c8cc00_1 *a2, void *a3);
uint64_t sub_142c8cc40(uint32_t a1, uint32_t a2);
uint64_t sub_142c8cc60(uint32_t a1, uint32_t a2);
uint64_t sub_142c8cc80(uint32_t a1, uint32_t a2);
uint64_t sub_142c8cca0(uint32_t a1, uint32_t a2);
uint64_t sub_142c8ccb0(uint32_t a1, uint32_t a2);
uint64_t sub_142c8ccc0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
