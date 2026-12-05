#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e7c540_32 s_140050480_35
#define s_144e7c540_33 s_14004a9e0_33
#define s_144e7c540_34 s_1401a26c0_32
#define s_144e7c540_35 s_1405e8a60_32
#define s_144e7c540_36 s_14001b020_1
#define s_144e7c540_37 s_1401a26c0_32
#define s_144e7c6e0_32 s_1401004e0_33
#define s_144e7c740_32 s_1401a26c0_32
#define s_144e7c740_33 s_1401a26c0_32
#define s_144e7c740_34 s_14004a9e0_33

struct s_144e7c540_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[40];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[39];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7c540_0) == 104, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_144e7c540_0;

void sub_144e7c540(struct s_144e7c540_0 *a1);
int32_t sub_144e7c6d0(struct s_140054d50_0 *a1, uint16_t a2, uint64_t a3);
int32_t sub_144e7c6e0(void *a1);
int32_t sub_144e7c740(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
