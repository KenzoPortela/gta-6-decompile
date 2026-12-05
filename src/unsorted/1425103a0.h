#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425103a0_0 s_141421840_0
#define s_1425106b0_0 s_141421840_0
#define s_1425103a0_32 s_140001550_32
#define s_1425103a0_34 s_140003a10_33
#define s_1425103a0_35 s_140003fc0_33
#define s_1425103a0_36 s_140003a10_33
#define s_1425106b0_2 s_14004cb50_0
#define s_1425106b0_33 s_1400019e0_34
#define s_1425106b0_35 s_1407349a0_36
#define s_144e258f0_0 s_1400016d0_33

struct s_1425103a0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[64];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[128];
            uint32_t f0xdc_32;
            uint8_t _pad_0xe0[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[215];
            uint32_t f0xdf_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425103a0_33) == 227, "");
struct s_1425106b0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425106b0_32) == 92, "");
struct s_1425106b0_34 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425106b0_34) == 432, "");

struct s_141421840_0;
struct s_141421840_0;
struct s_14004cb50_0;
struct s_1400016d0_33;

void *sub_1425103a0(struct s_1425103a0_0 *a1, uint32_t a2);
void *sub_142510690(int32_t a1, void *a2, uint32_t a3);
void sub_1425106b0(struct s_1425106b0_0 *a1, struct s_144e258f0_0 *a2, struct s_1425106b0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
