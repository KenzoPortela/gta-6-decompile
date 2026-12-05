#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141adaf10_34 s_1400016d0_33
#define s_141adaf10_0 s_141960020_0
#define s_141adaf10_35 s_141960020_32
#define s_141adaf10_32 s_141960020_33
#define s_141adaf10_33 s_14025d7f0_36
#define s_141adaf10_37 s_14002dec0_2

struct s_141adaf10_36 {
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
    uint8_t _pad_0xf[89];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[66];
    uint8_t f0xae_8;
    uint8_t _pad_0xaf[159];
    uint8_t f0x14e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141adaf10_36) == 335, "");

struct s_141960020_0;

uint64_t sub_141adaf10(struct s_141adaf10_0 *a1);
int8_t sub_141adb4f0(void *a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
