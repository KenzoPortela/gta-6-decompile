#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145abe7b0_1 s_14002dec0_36
#define s_145abe800_32 s_140014c20_0

struct s_145abe7b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145abe7b0_32) == 32, "");
struct s_145abe800_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145abe800_0) == 48, "");

struct class_1465c9b60;
struct s_14002dec0_36;
struct s_145abe800_0;

void sub_145abe800(struct s_145abe800_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
