#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439b0aa0_0 s_140007210_32
#define s_1439b0aa0_32 s_140001550_32
#define s_1439b0aa0_34 s_140534fa0_43
#define s_1439b0aa0_35 s_140002320_36
#define s_1439b0aa0_36 s_140052c00_37
#define s_1439b0aa0_37 s_140003a10_33
#define s_1439b0aa0_38 s_140003a10_33
#define s_1439b0aa0_40 s_140535b00_36
#define s_1439b0aa0_41 s_140003a10_33
#define s_1439b0aa0_42 s_140003a10_33

struct s_1439b0aa0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439b0aa0_33) == 37, "");
struct s_1439b0aa0_39 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439b0aa0_39) == 1096, "");

struct s_140007210_32;

void *sub_1439b0aa0(struct s_1439b0aa0_0 *a1);

#ifdef __cplusplus
}
#endif
