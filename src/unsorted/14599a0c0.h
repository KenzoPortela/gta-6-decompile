#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14599a210_0 s_1409cd730_32
#define s_14599a2c0_1 s_1409cd730_32
#define s_14599a3b0_0 s_14257fc20_0
#define s_14599a1e0_0 s_14000b810_32
#define s_14599a2c0_0 s_140189130_33
#define s_14599a400_0 s_140189130_33
#define s_14586ff80_1 s_140058f30_0
#define s_14257fc20_0 s_140058f30_0

struct s_14599a400_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14599a400_1) == 16, "");

struct s_140058f30_0;
struct s_14000b810_32;
struct s_1409cd730_32;
struct s_140189130_33;
struct s_1409cd730_32;
struct s_140058f30_0;
struct s_140189130_33;
struct s_14599a400_1;

void sub_14599a0c0(struct s_14599a400_1 *a1);
void sub_14599a130(uint32_t a1);
void sub_14599a1e0(struct s_14599a1e0_0 *a1, struct s_14599a2c0_1 *a2);
void sub_14599a210(struct s_14599a210_0 *a1);
struct s_14599a2c0_0 *sub_14599a2c0(struct s_14599a2c0_0 *a1, struct s_14599a2c0_1 *a2);
struct s_14599a3b0_0 *sub_14599a3b0(struct s_14599a3b0_0 *a1, struct s_14586ff80_1 *a2);
struct s_14599a400_0 *sub_14599a400(struct s_14599a400_0 *a1, struct s_14599a400_1 *a2);

#ifdef __cplusplus
}
#endif
