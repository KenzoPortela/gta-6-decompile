#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14333ab70_0 s_14333ab00_0
#define s_14333abf0_0 s_1406b7c10_2

struct s_14333ab00_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
            uint8_t _pad1_0xc[14];
            uint16_t f0x1a_16;
            uint8_t _pad1_0x1c[14];
            uint16_t f0x2a_16;
            uint8_t _pad1_0x2c[12];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333ab00_0) == 60, "");

struct s_14333ab00_0;
struct s_14333ab00_0;
struct s_1406b7c10_2;

extern uint64_t g_14856e248;

void sub_14333ab00(struct s_14333ab00_0 *a1);
void sub_14333ab70(struct s_14333ab70_0 *a1, uint8_t a2);
void sub_14333abc0(void *a1);
void sub_14333abf0(struct s_14333abf0_0 *a1);

#ifdef __cplusplus
}
#endif
