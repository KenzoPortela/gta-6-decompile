#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f3dc70_0 s_1400b24c0_0
#define s_144f3dc00_0 s_140a882e0_0
#define s_144f3dc00_33 s_1401bcc30_33
#define s_144f3dc90_0 s_140007210_32
#define s_144f3dc90_32 s_1408035a0_32
#define s_144f3dc90_33 s_1400c82f0_32
#define s_144f3dc90_34 s_1400e8c30_0

struct s_144f3dc00_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3dc00_32) == 1096, "");
struct s_144f3df50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16596];
    uint32_t f0x40e4_32;
    uint64_t f0x40e8_64;
    uint8_t _pad_0x40f0[52];
    uint32_t f0x4124_32;
    uint64_t f0x4128_64;
    uint8_t _pad_0x4130[52];
    uint32_t f0x4164_32;
    uint64_t f0x4168_64;
    uint8_t _pad_0x4170[52];
    uint32_t f0x41a4_32;
    uint64_t f0x41a8_64;
    uint8_t _pad_0x41b0[100];
    uint32_t f0x4214_32;
    uint64_t f0x4218_64;
    uint8_t _pad_0x4220[100];
    uint32_t f0x4284_32;
    uint64_t f0x4288_64;
    uint8_t _pad_0x4290[52];
    uint32_t f0x42c4_32;
    uint64_t f0x42c8_64;
    uint8_t _pad_0x42d0[52];
    uint32_t f0x4304_32;
    uint64_t f0x4308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3df50_0) == 17168, "");

struct s_140a882e0_0;
struct s_1400b24c0_0;
struct s_140007210_32;
struct s_144f3df50_0;

void sub_144f3dc00(struct s_144f3dc00_0 *a1);
int8_t sub_144f3dc70(struct s_144f3dc70_0 *a1);
void sub_144f3dc90(struct s_144f3dc90_0 *a1);
int32_t sub_144f3df50(struct s_144f3df50_0 *a1);

#ifdef __cplusplus
}
#endif
