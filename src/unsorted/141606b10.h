#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141606ce0_0 s_14036ec40_0
#define s_141606b10_33 s_140096f50_37
#define s_141606b10_34 s_140014250_35
#define s_141606b10_35 s_140051bc0_1
#define s_141606bf0_34 s_1400bd5f0_0
#define s_141606c90_32 s_140051d40_34
#define s_141606c90_34 s_140068c00_35
#define s_140b98230_1 s_14001b020_1
#define s_140b98260_0 s_14036ec40_0

struct s_141606b10_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606b10_32) == 64, "");
struct s_141606bf0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606bf0_32) == 48, "");
struct s_141606bf0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606bf0_33) == 64, "");
struct s_141606c90_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c90_33) == 2352, "");

struct class_1465e3050;
struct class_1466985d0;
struct s_14001b020_1;
struct s_14036ec40_0;

struct class_1465e3050 *sub_141606b70(struct s_140b98260_0 *a1, uint32_t a2);
uint64_t class_1463ce850__vf46(uint64_t a1, void *a2);
uint64_t sub_141606ce0(struct class_1466985d0 *a1);

#ifdef __cplusplus
}
#endif
