#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c7c620_32 s_140001440_32
#define s_143c7c700_32 s_143c7c620_32
#define s_143c7ca30_32 s_143c7c620_32
#define s_143c7c620_34 s_1400f9050_37
#define s_143c7ca30_34 s_1400eedf0_33
#define s_143c7d000_1 s_140004220_32

struct s_143c7c620_33 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7c620_33) == 7792, "");
struct s_143c7ca30_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7ca30_33) == 5048, "");
#define s_143c7c700_0 class_14653d410
#define s_143c7c7f0_0 class_14653d410
#define s_143c7c860_0 class_14653d410
#define s_143c7ca00_0 class_14653d410
#define s_143c7ca30_0 class_14653d410
#define s_143c7cfa0_0 class_14653d410
#define s_143c7d000_0 class_14653d410
#define s_143c7d190_0 class_14653d410

struct class_14653d410;
#define s_143c7cfa0_0 class_14653d410
struct class_14653d410;
struct s_140004220_32;
#define s_143c7d190_0 class_14653d410
struct class_14653d410;

extern const uint8_t g_14653d440[];
extern uint32_t g_1492dce58;
extern uint32_t g_1492dce5c;
extern uint32_t g_1492dce60;

void sub_143c7c700(struct class_14653d410 *a1);
void sub_143c7c7f0(struct class_14653d410 *a1, void *a2);
int32_t sub_143c7c860(struct class_14653d410 *a1);
void sub_143c7ca00(struct class_14653d410 *a1, void *a2);
void sub_143c7ca30(struct class_14653d410 *a1);
int8_t sub_143c7cfa0(struct s_143c7cfa0_0 *a1);
uint64_t sub_143c7d000(struct class_14653d410 *a1, struct s_143c7d000_1 *a2);
int32_t sub_143c7d190(struct s_143c7d190_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
