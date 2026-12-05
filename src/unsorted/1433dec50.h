#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433ded30_0 s_1433dec50_32

struct s_1433dec50_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433dec50_0) == 24, "");
struct s_1433dec50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433dec50_32) == 52, "");
struct s_1433df050_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[10];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433df050_0) == 24, "");

struct s_1433dec50_0;
struct s_1433dec50_32;
struct s_1433df050_0;

void sub_1433dec50(struct s_1433dec50_0 *a1);
void sub_1433ded30(struct s_1433ded30_0 *a1);
void *sub_1433dede0(void *a1);
void sub_1433df050(struct s_1433df050_0 *a1);

#ifdef __cplusplus
}
#endif
