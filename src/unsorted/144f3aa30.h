#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f3aa30_33 s_1402112f0_0
#define s_144f3add0_0 s_1402112f0_0
#define s_144f3add0_32 s_140302de0_32
#define s_144f3aa30_36 s_14055b4d0_34
#define s_144f3aa30_1 s_140073760_0
#define s_144f3aa30_32 s_14008e140_35
#define s_144f3aa30_34 s_140001440_34
#define s_144f3aa30_35 s_1400019e0_34
#define s_144f3ad20_32 s_1400df830_33
#define s_144f3ad50_32 s_1400df830_33
#define s_144f3ad50_33 s_1400df830_33
#define s_144f3ad50_34 s_1400df830_33
#define s_144f3ad50_35 s_1400df830_33
#define s_144f3add0_34 s_140007210_32
#define s_144f3ae40_1 s_140001440_32
#define s_144f3ae40_32 s_140001550_32
#define s_144f3ae40_33 s_140003a10_33
#define s_144f3ae40_34 s_140003fc0_33

struct s_144f3aa30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3aa30_0) == 45, "");
struct s_144f3add0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3add0_33) == 16, "");

struct s_144f3aa30_0;
struct s_140073760_0;
struct s_1402112f0_0;
struct s_140001440_32;

extern const uint8_t g_1462e3d88[];

void sub_144f3aa30(struct s_144f3aa30_0 *a1, struct s_144f3aa30_1 *a2);
int32_t sub_144f3ad10(void *a1);
int32_t sub_144f3ad20(uint64_t a1);
int8_t sub_144f3ad40(struct s_144f3add0_0 *a1);
void *sub_144f3ad50(uint64_t a1);
void *sub_144f3adb0(void *a1, uint32_t a2);
int8_t sub_144f3add0(struct s_144f3add0_0 *a1, uint32_t a2);
void *sub_144f3ae20(uint64_t a1, uint64_t a2);
void sub_144f3ae40(void *a1, struct s_144f3ae40_1 *a2);

#ifdef __cplusplus
}
#endif
