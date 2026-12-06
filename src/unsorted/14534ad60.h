#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14534ad60_0 s_1400016d0_33
#define s_14534ae00_0 s_1400016d0_33
#define s_14534ad60_33 s_140293fa0_33
#define s_14534ae00_1 s_140007b80_0
#define s_14534ae40_34 s_14002eb40_36
#define s_14534aec0_33 s_1401eaa10_33
#define s_14534aec0_34 s_140ac20f0_54

struct s_14534ad60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534ad60_32) == 24, "");
struct s_14534ae40_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534ae40_32) == 36, "");
struct s_14534ae40_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534ae40_33) == 40, "");
struct s_14534aec0_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534aec0_32) == 7864, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140007b80_0;

int32_t sub_14534ad60(struct s_14534ad60_0 *a1, void *a2);
uint64_t sub_14534ae00(struct s_14534ae00_0 *a1, struct s_14534ae00_1 *a2);
void *sub_14534ae40(uint32_t a1, uint32_t a2, uint8_t a3);
int8_t sub_14534aec0(uint32_t a1);

#ifdef __cplusplus
}
#endif
