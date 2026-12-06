#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f27ff0_16 s_1404b04a0_34
#define s_144f281c0_2 s_140007b80_0
#define s_144f28230_0 s_14000bb80_33
#define s_144f28230_33 s_1400189b0_35
#define s_144f28230_34 s_1400189b0_35

struct s_144f28230_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[360];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[24];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f28230_32) == 425, "");
#define s_144f27ff0_0 class_14633bc60
#define s_144f27ff0_32 class_1465e3e30
#define s_144f280d0_0 class_1465e3e30

struct class_14633bc60;
struct s_1404b04a0_34;
#define s_144f280d0_0 class_1465e3e30
struct class_1465e3e30;
struct s_140007b80_0;
struct s_14000bb80_33;

struct s_144f27ff0_16 *sub_144f27ff0(struct class_14633bc60 *a1);
void sub_144f280c0(void *a1);
int32_t sub_144f280d0(struct s_144f280d0_0 *a1, void *a2);
int32_t sub_144f28190(void *a1, uint8_t a2, void *a3);
int32_t sub_144f281c0(void *a1, uint8_t a2, struct s_144f281c0_2 *a3);
void sub_144f28230(struct s_144f28230_0 *a1);
void sub_144f28480(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
