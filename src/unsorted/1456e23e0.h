#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456e2510_33 s_1400016d0_33
#define s_1456e2510_0 s_1416f3610_0
#define s_1456e26d0_32 s_140001440_32
#define s_1456e26d0_33 s_1402af490_62

struct s_1456e26d0_0 {
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[16];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e26d0_0) == 344, "");
#define s_1456e24a0_0 class_146480670
#define s_1456e2410_32 class_146628a10
#define s_1456e2510_32 class_146628a10
#define s_1456e25b0_32 class_146628a10
#define s_1456e25b0_33 class_146628a10
#define s_1456e2680_32 class_146628a10
#define s_1456e2760_32 class_146628a10

struct class_1461d20b0;
struct class_146480670;
struct class_146522400;
struct class_146522430;
struct class_1465224f0;
struct class_146522510;
struct class_1465a5700;
struct class_1466295a0;
struct s_1416f3610_0;
struct s_1456e26d0_0;

extern const uint8_t g_146522400[];

void sub_1456e2460(struct class_1461d20b0 *a1);
void sub_1456e24a0(struct class_146480670 *a1);
void sub_1456e2510(struct s_1456e2510_0 *a1);
float sub_1456e26d0(struct s_1456e26d0_0 *a1);

#ifdef __cplusplus
}
#endif
