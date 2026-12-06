#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dc5980_33 s_1400016d0_33
#define s_142dc56f0_35 s_1400b2bd0_32
#define s_142dc56f0_36 s_1401d85a0_36
#define s_142dc56f0_0 s_1401eae70_32
#define s_142dc56f0_33 s_1404f79e0_1
#define s_142dc56f0_34 s_1404f79e0_34
#define s_142dc56f0_38 s_142c3e400_36
#define s_142dc5980_1 s_142c3e400_36
#define s_142dc56f0_32 s_140001440_32
#define s_142dc56f0_37 s_1400019e0_34
#define s_142dc56f0_39 s_140127da0_36
#define s_142dc5980_32 s_140001440_34
#define s_142dc5ae0_32 s_140001440_32

struct s_142dc56f0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc56f0_1) == 36, "");
struct s_142dc5980_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc5980_0) == 17, "");
struct s_142dc5980_34 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[90];
    uint8_t f0xd2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc5980_34) == 211, "");
struct s_142dc5ae0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc5ae0_0) == 32, "");

struct s_1401eae70_32;
struct s_142dc56f0_1;
struct s_142dc5980_0;
struct s_142c3e400_36;
struct s_142dc5ae0_0;

int32_t sub_142dc56f0(struct s_142dc56f0_0 *a1, struct s_142dc56f0_1 *a2);
void sub_142dc5980(struct s_142dc5980_0 *a1, struct s_142dc5980_1 *a2);
void sub_142dc5ae0(struct s_142dc5ae0_0 *a1);

#ifdef __cplusplus
}
#endif
