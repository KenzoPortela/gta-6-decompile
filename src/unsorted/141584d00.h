#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141584d00_33 s_1400cf4b0_33
#define s_141584d00_38 s_141584d00_35
#define s_141584d00_36 s_1400ce820_33
#define s_141584d00_37 s_141584d00_34

struct s_141584d00_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584d00_34) == 16, "");
struct s_141584d00_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584d00_35) == 72, "");
#define s_141584d00_32 class_1462e6510
#define s_141584d00_0 class_146516590

struct class_146516590;

extern const uint8_t g_14651be20[];
extern const uint8_t g_14651be24[];
extern const uint8_t g_14674bee8[];

int32_t sub_141584d00(struct class_146516590 *a1);
void sub_1415851f0(void *a1, uint32_t a2);
void sub_141585210(void *a1, uint32_t a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
