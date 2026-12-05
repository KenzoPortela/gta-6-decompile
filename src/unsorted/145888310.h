#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145888340_32 s_140ac20f0_44

struct s_145888510_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145888510_0) == 121, "");

struct class_1465b62c0;
struct class_1465b6350;
struct class_1465b8f20;
struct class_1466466c0;
struct s_145888510_0;

extern const uint8_t g_1465b62c0[];
extern const uint8_t g_1465b6350[];

void *sub_145888480(void *a1, uint64_t a2);
int8_t sub_145888510(struct s_145888510_0 *a1);

#ifdef __cplusplus
}
#endif
