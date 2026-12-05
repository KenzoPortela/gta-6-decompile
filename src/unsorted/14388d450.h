#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14388d450_0 s_1400016d0_33
#define s_14388d450_1 s_1400016d0_33
#define s_14388d5a0_0 s_14388d450_32
#define s_14388d5a0_32 s_14388d450_33

struct s_14388d450_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[200];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[65];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388d450_32) == 290, "");
struct s_14388d450_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[164];
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[226];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388d450_33) == 464, "");
#define s_14388d450_34 class_1465a8e40
#define s_14388d5a0_1 class_1465a8e40

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14388d450_32;
#define s_14388d5a0_1 class_1465a8e40
struct class_1465a8e40;

int32_t sub_14388d450(struct s_14388d450_0 *a1, struct s_14388d450_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5);
int32_t sub_14388d5a0(struct s_14388d5a0_0 *a1, struct s_14388d5a0_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
