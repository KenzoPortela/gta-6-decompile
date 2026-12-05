#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d44fa0_0 s_140300240_0
#define s_143d44f40_33 s_140006c10_32
#define s_143d44fa0_1 s_1400095e0_32
#define s_143d44fa0_33 s_141f65f30_34
#define s_143d45160_32 s_140049890_33

struct s_143d44ed0_0 {
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
    uint16_t f0x4a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d44ed0_0) == 1186, "");
struct s_143d44f40_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d44f40_32) == 24, "");
struct s_143d44fa0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d44fa0_32) == 1096, "");
#define s_143d45160_33 class_1463e2310

struct s_143d44ed0_0;
struct s_140300240_0;
struct s_1400095e0_32;

int32_t sub_143d44eb0(void *a1, uint32_t a2);
void sub_143d44ed0(struct s_143d44ed0_0 *a1, uint32_t a2);
void *sub_143d44f40(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_143d44fa0(struct s_143d44fa0_0 *a1, struct s_143d44fa0_1 *a2, uint32_t a3, uint64_t a4, uint16_t a5);
uint64_t sub_143d45160(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
