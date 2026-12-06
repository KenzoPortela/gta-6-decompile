#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da79f0_35 s_140006410_0
#define s_144da7db0_0 s_140006410_0
#define s_144da75c0_32 s_140fae0d0_33
#define s_144da7930_32 s_140fae0d0_33
#define s_144da79f0_34 s_140fae0d0_33
#define s_144da7ea0_0 s_144da79f0_0
#define s_144da79f0_32 s_140001550_32
#define s_144da79f0_33 s_140003a10_33
#define s_144da79f0_36 s_140003a10_33

struct s_144da79f0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da79f0_0) == 89, "");
#define s_144da75c0_2 class_14659e6c0
#define s_144da7930_2 class_14659e6c0
#define s_144da79f0_2 class_14659e6c0
#define s_144da7570_0 class_14659fa50
#define s_144da7930_0 class_14659fa50

struct class_14659fa50;
#define s_144da7570_0 class_14659fa50
struct class_14659fa50;
#define s_144da75c0_2 class_14659e6c0
struct class_14659e6c0;
#define s_144da7930_2 class_14659e6c0
struct class_14659e6c0;
struct s_144da79f0_0;
#define s_144da79f0_2 class_14659e6c0
struct class_14659e6c0;
struct s_140006410_0;
struct s_144da79f0_0;

uint64_t sub_144da7570(struct s_144da7570_0 *a1, void *a2, struct s_144da75c0_2 *a3);
uint64_t class_14659fa50__vf3(struct class_14659fa50 *self, void *a2, struct s_144da7930_2 *a3);
uint64_t sub_144da75c0(void *a1, void *a2, struct s_144da75c0_2 *a3);
uint64_t sub_144da7930(struct class_14659fa50 *a1, void *a2, struct s_144da7930_2 *a3);
int32_t sub_144da79f0(struct s_144da79f0_0 *a1, void *a2, struct s_144da79f0_2 *a3);
int32_t sub_144da7d30(struct s_144da7db0_0 *a1, void *a2, ...);
int32_t sub_144da7d60(struct s_144da7db0_0 *a1, void *a2, void *a3);
int32_t sub_144da7db0(struct s_144da7db0_0 *a1, void *a2, int32_t a3);
void sub_144da7ea0(struct s_144da7ea0_0 *a1);
uint64_t sub_144da7ee0(uint32_t a1, void *a2);
void *sub_144da7f20(uint32_t a1);
void sub_144da7fb0(void *a1, uint128_t a2, uint8_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
