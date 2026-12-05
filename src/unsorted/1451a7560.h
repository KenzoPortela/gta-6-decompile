#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a75e0_1 s_142a9d4d0_0
#define s_1451a7660_1 s_142a9d4d0_0
#define s_1451a7560_0 s_1425ad3d0_0
#define s_1451a7560_32 s_140001550_32
#define s_1451a7560_33 s_140003a10_33
#define s_1451a7560_34 s_140003fc0_33
#define s_1451a7660_0 s_1451a75e0_0

struct s_1451a75e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a75e0_0) == 48, "");

struct s_1425ad3d0_0;
struct s_1451a75e0_0;
struct s_142a9d4d0_0;
struct s_1451a75e0_0;
struct s_142a9d4d0_0;

struct s_1451a7560_0 *sub_1451a7560(struct s_1451a7560_0 *a1, struct s_1451a75e0_1 *a2);
void sub_1451a75e0(struct s_1451a75e0_0 *a1, struct s_1451a75e0_1 *a2);
int32_t sub_1451a7650(uint32_t a1, uint32_t a2);
void sub_1451a7660(struct s_1451a7660_0 *a1, struct s_1451a7660_1 *a2);
uint64_t sub_1451a78e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
