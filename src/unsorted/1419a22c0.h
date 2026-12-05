#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419a2c20_1 s_1400aec80_1
#define s_1419a2b70_0 s_1400aff80_0
#define s_1419a22c0_1 s_1419a22c0_0
#define s_1419a22c0_32 s_140001550_32
#define s_1419a22c0_35 s_140003a10_33
#define s_1419a22c0_36 s_140003a10_33
#define s_1419a22c0_37 s_1400019e0_34
#define s_1419a2a50_32 s_14000b5b0_33
#define s_1419a2b70_32 s_1400095a0_32
#define s_1419a2b70_35 s_140039400_35
#define s_1419a2cb0_32 s_140001550_32
#define s_1419a2cb0_33 s_140003a10_33
#define s_1419a2cb0_34 s_140003fc0_33
#define s_1419a2de0_32 s_140001440_34
#define s_1419a2de0_33 s_140001440_34
#define s_1419a2de0_34 s_140001440_34
#define s_1419a2de0_35 s_140001440_34
#define s_142e7c930_0 s_14013ffb0_0

struct s_1419a22c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a22c0_0) == 64, "");
struct s_1419a2b70_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a2b70_33) == 16, "");
struct s_1419a2b70_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a2b70_34) == 40, "");
struct s_1419a2cb0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint8_t f0x46_8;
    uint8_t _pad_0x47[1];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[56];
    uint64_t f0x8c_64;
    uint16_t f0x94_16;
    uint8_t _pad_0x96[2];
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[16];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a2cb0_0) == 216, "");
#define s_1419a22c0_33 class_146699e40
#define s_1419a22c0_34 class_146699e40

struct s_1419a22c0_0;
struct s_1419a22c0_0;
struct s_1400aff80_0;
struct s_1400aec80_1;
struct s_1419a2cb0_0;
struct s_14013ffb0_0;

extern const uint8_t g_146514570[];
extern const uint8_t g_146514574[];
extern const uint8_t g_146514578[];
extern const uint8_t g_14651457c[];
extern const uint8_t g_1465145d0[];

void sub_1419a22c0(struct s_1419a22c0_0 *a1, struct s_1419a22c0_1 *a2, void *a3, int32_t a4);
int8_t sub_1419a2880(void *a1, int32_t a2);
int8_t sub_1419a2970(void *a1);
int8_t sub_1419a2a50(void *a1, uint32_t a2);
struct s_1419a2b70_0 *sub_1419a2b70(struct s_1419a2b70_0 *a1, uint64_t a2, void *a3, void *a4);
void *sub_1419a2c20(struct s_142e7c930_0 *a1, struct s_1419a2c20_1 *a2);
struct s_1419a2cb0_0 *sub_1419a2cb0(struct s_1419a2cb0_0 *a1);
uint64_t sub_1419a2de0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
