#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14360ca90_2 s_14024a040_34
#define s_14360ca90_32 s_14002dec0_36
#define s_14360ca90_33 s_14003aff0_32

struct s_14360ca90_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360ca90_1) == 40, "");
struct s_14360cbb0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360cbb0_32) == 32, "");
struct s_14360cbb0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360cbb0_33) == 40, "");
struct s_14360cbb0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360cbb0_34) == 48, "");
struct s_14360cbb0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360cbb0_35) == 40, "");
struct s_14360cbb0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360cbb0_36) == 48, "");
#define s_14360ca90_34 class_146628a10

struct s_14360ca90_1;
struct s_14024a040_34;

void class_1464797f0__vf3(uint64_t a1, struct s_14360ca90_1 *a2, struct s_14360ca90_2 *a3);
void *sub_14360cbb0(uint64_t a1);

#ifdef __cplusplus
}
#endif
