#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428cc790_0 s_140004b40_0
#define s_1428cc430_0 s_140a7ac70_2
#define s_1428cc430_1 s_1400155c0_1
#define s_1428cc790_32 s_141c9b520_32

struct s_1428ccb40_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428ccb40_0) == 80, "");
struct s_1428ccb40_32 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428ccb40_32) == 24, "");

struct s_140a7ac70_2;
struct s_1400155c0_1;
struct s_140004b40_0;
struct s_1428ccb40_0;

void sub_1428cc430(struct s_1428cc430_0 *a1, struct s_1428cc430_1 *a2, void *a3);
void sub_1428cc790(struct s_1428cc790_0 *a1, uint64_t a2);
void sub_1428ccb40(struct s_1428ccb40_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
