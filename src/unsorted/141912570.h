#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141912570_0 s_140001440_32
#define s_1419125a0_33 s_140001830_35
#define s_141912650_0 s_140456e90_0

struct s_1419125a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419125a0_0) == 72, "");
struct s_1419125a0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419125a0_32) == 72, "");

struct s_140001440_32;
struct s_1419125a0_0;
struct s_140456e90_0;

int32_t sub_141912570(struct s_141912570_0 *a1);
int32_t sub_1419125a0(struct s_1419125a0_0 *a1);
int8_t sub_141912620(struct s_141912650_0 *a1, uint16_t a2);
int8_t sub_141912630(struct s_141912650_0 *a1, uint16_t a2);
int8_t sub_141912650(struct s_141912650_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
