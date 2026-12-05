#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449b84c0_1 s_140649620_32
#define s_1449b85e0_1 s_14176ffd0_0
#define s_1449b85e0_33 s_140001440_34
#define s_1449b87d0_32 s_140007210_32

struct s_1449b85e0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[78];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449b85e0_32) == 116, "");

struct s_140649620_32;
struct s_14176ffd0_0;

uint64_t sub_1449b8480(int8_t a1, uint32_t a2, uint8_t a3);
int32_t sub_1449b84c0(void *a1, struct s_1449b84c0_1 *a2, void *a3);
int8_t sub_1449b85e0(void *a1, struct s_1449b85e0_1 *a2, void *a3);
int8_t sub_1449b87d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
