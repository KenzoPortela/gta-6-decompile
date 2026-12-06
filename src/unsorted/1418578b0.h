#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418578d0_0 s_14000b810_32
#define s_1418578d0_1 s_140242ce0_33
#define s_141857930_2 s_14041fc70_0

struct s_1418578b0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418578b0_2) == 24, "");

struct s_1418578b0_2;
struct s_14000b810_32;
struct s_140242ce0_33;
struct s_14041fc70_0;

int32_t sub_1418578b0(uint64_t a1, uint64_t a2, struct s_1418578b0_2 *a3, struct s_1418578d0_1 *a4, uint32_t a5, uint64_t a6);
int32_t sub_1418578d0(struct s_1418578d0_0 *a1, struct s_1418578d0_1 *a2, uint32_t a3, struct s_141857930_2 *a4);

#ifdef __cplusplus
}
#endif
