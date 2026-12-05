#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440b4ff0_0 s_14055fa30_33

struct s_1440b4e20_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440b4e20_0) == 64, "");
struct s_1440b5050_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440b5050_0) == 16, "");

struct class_1465a45a0;
struct class_1465a45b8;
struct s_1440b4e20_0;
struct s_14055fa30_33;
struct s_1440b5050_0;

extern const uint8_t g_1465a45b8[];

void sub_1440b4e20(struct s_1440b4e20_0 *a1, uint32_t a2);
void sub_1440b4ff0(struct s_1440b4ff0_0 *a1);
void sub_1440b5050(struct s_1440b5050_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
