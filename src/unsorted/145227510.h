#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452275e0_1 s_1451e2f50_1
#define s_145227660_32 s_14012d160_32
#define s_1451e2f50_1 s_140014c20_0

struct s_145227660_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145227660_0) == 48, "");
#define s_145227510_0 class_14667eea0

struct class_14655f360;
struct class_1465602f8;
struct class_14667ed10;
struct class_14667eea8;
#define s_145227510_0 class_14667eea0
struct class_14667eea0;
struct s_140014c20_0;

extern const uint8_t g_14655f360[];
extern const uint8_t g_1465602f8[];
extern const uint8_t g_14667eea8[];

void sub_145227510(struct s_145227510_0 *a1, void *a2, void *a3);
uint64_t class_14667ed10__vf4(struct class_14667ed10 *self, struct s_1452275e0_1 *a2);
void sub_145227660(struct class_14667eea8 *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
