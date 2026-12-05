#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a79c00_33 s_1416cbe00_0
#define s_145a79a80_32 s_140001550_32
#define s_145a79a80_33 s_140003a10_33
#define s_145a79a80_34 s_1416cbe00_34
#define s_145a79a80_35 s_140003a10_33
#define s_145a79a80_36 s_140003a10_33
#define s_145a79c00_32 s_14003afa0_32

struct s_145a79bb0_0 {
    uint8_t _pad_0x0[776];
    uint32_t f0x308_32;
    uint8_t _pad_0x30c[6036];
    uint64_t f0x1aa0_64;
    uint32_t f0x1aa8_32;
    uint8_t _pad_0x1aac[4];
    uint64_t f0x1ab0_64;
    uint32_t f0x1ab8_32;
    uint8_t _pad_0x1abc[20];
    uint64_t f0x1ad0_64;
    uint8_t _pad_0x1ad8[56];
    uint32_t f0x1b10_32;
    uint8_t _pad_0x1b14[4];
    uint64_t f0x1b18_64;
    uint32_t f0x1b20_32;
    uint8_t _pad_0x1b24[4];
    uint32_t f0x1b28_32;
    uint8_t _pad_0x1b2c[4];
    uint32_t f0x1b30_32;
    uint32_t f0x1b34_32;
    uint8_t f0x1b38_8;
    uint8_t f0x1b39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a79bb0_0) == 6970, "");
struct s_145a79be0_0 {
    uint8_t _pad_0x0[6952];
    uint32_t f0x1b28_32;
    uint8_t _pad_0x1b2c[8];
    uint32_t f0x1b34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a79be0_0) == 6968, "");

struct s_145a79bb0_0;
struct s_145a79be0_0;

extern uint32_t g_147649c58;
extern uint32_t g_14ab56e54;

void sub_145a79a60(void);
void sub_145a79a80(void);
void sub_145a79b90(void);
void sub_145a79bb0(struct s_145a79bb0_0 *a1);
int32_t sub_145a79be0(struct s_145a79be0_0 *a1);
void sub_145a79c00(void);

#ifdef __cplusplus
}
#endif
