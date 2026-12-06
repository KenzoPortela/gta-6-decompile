#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a926c0_0 s_140004b40_0
#define s_145a92750_0 s_140004b40_0
#define s_145a926c0_32 s_141bf2af0_1
#define s_145a92750_1 s_140f0d190_2
#define s_145a927a0_1 s_145a92750_1

struct s_145a92740_32 {
    uint8_t _pad_0x0[4796];
    uint8_t f0x12bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a92740_32) == 4797, "");
struct s_145a927a0_0 {
    uint8_t _pad_0x0[1480];
    uint64_t f0x5c8_64;
    uint8_t _pad_0x5d0[16];
    uint64_t f0x5e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a927a0_0) == 1512, "");
struct s_145a927a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a927a0_32) == 16, "");

struct s_140004b40_0;
struct s_140004b40_0;
struct s_140f0d190_2;
struct s_145a927a0_0;
struct s_140f0d190_2;

void sub_145a926c0(struct s_145a926c0_0 *a1, uint8_t a2);
uint64_t sub_145a92740(void *a1);
void sub_145a92750(struct s_145a92750_0 *a1, struct s_145a92750_1 *a2);
void sub_145a927a0(struct s_145a927a0_0 *a1, struct s_145a927a0_1 *a2);

#ifdef __cplusplus
}
#endif
