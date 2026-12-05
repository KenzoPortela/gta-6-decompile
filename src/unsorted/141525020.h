#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141525020_0 s_140007210_32
#define s_141525090_32 s_140001000_32

struct s_141525090_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[20];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[48];
    uint32_t f0xe8_32;
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525090_0) == 237, "");
#define s_141525060_0 class_1462064e0

struct s_140007210_32;
#define s_141525060_0 class_1462064e0
struct class_1462064e0;
struct s_141525090_0;

void sub_141525020(struct s_141525020_0 *a1);
void sub_141525060(struct s_141525060_0 *a1);
int8_t sub_141525090(struct s_141525090_0 *a1);

#ifdef __cplusplus
}
#endif
