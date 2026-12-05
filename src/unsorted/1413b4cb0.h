#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413b4cd0_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[128];
    uint32_t f0xb0_32;
    uint8_t f0xb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4cd0_0) == 181, "");
struct s_1413b4d00_0 {
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[4];
    uint8_t f0xc4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4d00_0) == 197, "");

struct s_1413b4cd0_0;
struct s_1413b4d00_0;

void sub_1413b4cb0(struct s_1413b4cd0_0 *a1);
void sub_1413b4cd0(struct s_1413b4cd0_0 *a1);
void sub_1413b4d00(struct s_1413b4d00_0 *a1);

#ifdef __cplusplus
}
#endif
