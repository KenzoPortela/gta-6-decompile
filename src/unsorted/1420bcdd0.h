#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420bcdd0_0 s_1420bcd00_0
#define s_1420bcdd0_1 s_1420bcd00_1
#define s_1420bcdd0_2 s_1420bcd00_2
#define s_1420bcdd0_32 s_1420bcd00_32
#define s_1420bcd00_2 s_1402169a0_33

struct s_1420bcdd0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bcdd0_33) == 52, "");

struct s_1420bcd00_0;
struct s_1420bcd00_1;
struct s_1402169a0_33;

uint64_t sub_1420bcdd0(struct s_1420bcdd0_0 *a1, struct s_1420bcdd0_1 *a2, struct s_1420bcdd0_2 *a3);

#ifdef __cplusplus
}
#endif
