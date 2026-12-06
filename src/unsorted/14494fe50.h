#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14494fe90_32 s_1400189b0_35
#define s_14494fe90_33 s_1400189b0_35
#define s_14494fe90_34 s_1400189b0_35
#define s_14494fe90_35 s_1400189b0_35
#define s_14494fe90_36 s_1400189b0_35

struct s_14494fe90_1 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[24];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[328];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[24];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[408];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[216];
    uint64_t f0x510_64;
    uint8_t _pad_0x518[216];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494fe90_1) == 1528, "");
struct s_14494ff50_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[180];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[360];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494ff50_0) == 632, "");

struct s_14494fe90_1;
struct s_14494ff50_0;

struct s_14494ff50_0 *sub_14494fe50(void);
void sub_14494fe80(uint64_t a1, struct s_14494ff50_0 *a2);
void sub_14494fe90(uint64_t a1, struct s_14494fe90_1 *a2);
struct s_14494ff50_0 *sub_14494ff50(struct s_14494ff50_0 *a1);

#ifdef __cplusplus
}
#endif
