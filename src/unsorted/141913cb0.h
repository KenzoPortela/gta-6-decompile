#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141913d00_32 s_1400095a0_32
#define s_141913d00_34 s_140096f50_37
#define s_141913d00_35 s_140014250_35

struct s_141913cb0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141913cb0_1) == 88, "");
struct s_141913d00_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[200];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[7];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[4];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141913d00_0) == 272, "");
struct s_141913d00_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141913d00_33) == 64, "");

struct s_140015390_0;
struct s_141913cb0_1;
struct s_141913d00_0;

void sub_141913cb0(struct s_140015390_0 *a1, struct s_141913cb0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_141913d00(struct s_141913d00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
