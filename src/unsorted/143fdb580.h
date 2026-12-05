#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143fdb580_32 s_14013fff0_0
#define s_143fdb910_0 s_14013fff0_0
#define s_143fdb580_36 s_1401424c0_35
#define s_143fdb580_33 s_1421c39c0_33
#define s_143fdb580_34 s_1421de9a0_34
#define s_143fdb580_35 s_1421de9a0_35
#define s_143fdb810_1 s_14003aff0_32
#define s_143fdbb50_0 s_143fdb810_32
#define s_143fdb810_33 s_1401aded0_32
#define s_143fdb910_32 s_140001440_34
#define s_143fdb910_33 s_140001440_34
#define s_143fdb910_34 s_140001440_34
#define s_143fdbb50_32 s_140001440_34
#define s_143fdbb50_33 s_140001440_34

struct s_143fdb810_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143fdb810_0) == 16, "");
struct s_143fdb810_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[168];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[40];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[58];
    uint16_t f0x192_16;
    uint8_t _pad_0x194[12];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[4];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143fdb810_32) == 452, "");

struct s_143fdb810_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_143fdb810_32;

int32_t sub_143fdb580(void *a1);
void sub_143fdb810(struct s_143fdb810_0 *a1, struct s_143fdb810_1 *a2);
void sub_143fdb910(struct s_143fdb910_0 *a1, int32_t a2);
void sub_143fdbb50(struct s_143fdbb50_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
