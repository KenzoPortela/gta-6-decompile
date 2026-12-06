#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495d3d0_32 s_14059fc70_1

struct s_14495d3d0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d3d0_0) == 56, "");
struct s_14495d3f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d3f0_0) == 16, "");
struct s_14495d3f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d3f0_32) == 16, "");

struct s_14495d3d0_0;
struct s_14495d3f0_0;

float sub_14495d3d0(struct s_14495d3d0_0 *a1);
void *sub_14495d3f0(struct s_14495d3f0_0 *a1);

#ifdef __cplusplus
}
#endif
