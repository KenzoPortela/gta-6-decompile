#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424b69c0_0 s_1424b68f0_0
#define s_1424b68f0_32 s_1401004e0_36
#define s_1424b68f0_33 s_140001440_34
#define s_1424b69c0_2 s_14003d350_38
#define s_1424b69c0_32 s_1400019e0_34
#define s_1424b6b40_32 s_140014c20_0
#define s_1424b6c40_32 s_140005a50_0
#define s_1424b6c40_33 s_140002320_36
#define s_1424b6d10_32 s_140014c20_0
#define s_1424b6d50_32 s_140014c20_0
#define s_1424b6d50_33 s_140014c20_0

struct s_1424b68f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[852];
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424b68f0_0) == 868, "");
struct s_1424b6a50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[144];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[584];
            uint64_t f0x300_64;
            uint8_t _pad_0x308[88];
            uint32_t f0x360_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint32_t f0xb4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424b6a50_0) == 868, "");

struct s_1424b68f0_0;
struct s_1424b68f0_0;
struct s_14003d350_38;
struct s_1424b6a50_0;

void sub_1424b68f0(struct s_1424b68f0_0 *a1);
struct s_1424b69c0_0 *sub_1424b69c0(struct s_1424b69c0_0 *a1, uint32_t a2, struct s_1424b69c0_2 *a3, uint32_t a4);
void sub_1424b6a50(struct s_1424b6a50_0 *a1);
int32_t sub_1424b6af0(void *a1);
int32_t sub_1424b6b40(uint32_t a1, struct s_1424b69c0_2 *a2);
int32_t sub_1424b6c40(uint32_t a1, void *a2);
int32_t sub_1424b6d10(uint32_t a1);
int32_t sub_1424b6d50(void);
uint64_t sub_1424b6db0(uint32_t a1);

#ifdef __cplusplus
}
#endif
