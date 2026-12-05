#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14136ba10_32 s_140434eb0_33

struct s_14136ba10_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ba10_1) == 32, "");
#define s_14136ba10_0 class_14651f720

#define s_14136ba10_0 class_14651f720
struct class_14651f720;
struct s_14136ba10_1;

int32_t sub_14136ba10(struct s_14136ba10_0 *a1, struct s_14136ba10_1 *a2, uint128_t a3, uint32_t a4, uint8_t a5);
void sub_14136bb40(void *a1, uint128_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
