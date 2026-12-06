#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428eaea0_16 s_140004430_0
#define s_1428eaea0_35 s_140004430_0
#define s_1428eaea0_37 s_140004430_0
#define s_1428eaea0_38 s_140004430_0
#define s_1428eaea0_32 s_140001550_32
#define s_1428eaea0_33 s_140003a10_33
#define s_1428eaea0_34 s_1400313f0_36
#define s_1428eaea0_36 s_1425ee0d0_49
#define s_1428eaea0_39 s_140003a10_33
#define s_1428eb2a0_32 s_140001550_32
#define s_1428eb2a0_33 s_140003a10_33
#define s_1428eb2a0_34 s_14001a000_35
#define s_1428eb2a0_35 s_140003a10_33
#define s_140006b10_0 s_140004430_0

struct s_1428eaea0_0 {
    uint8_t _pad_0x0[203];
    uint8_t f0xcb_8;
    uint16_t f0xcc_16;
    uint8_t _pad_0xce[50];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[328];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428eaea0_0) == 600, "");
struct s_1428eb2a0_0 {
    uint8_t _pad_0x0[228];
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[2];
    uint16_t f0xe8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428eb2a0_0) == 234, "");

struct s_140004430_0;
struct s_1428eaea0_0;
struct s_1428eb2a0_0;

void sub_1428eae60(uint32_t a1, uint64_t a2, void *a3);
void sub_1428eaea0(struct s_1428eaea0_0 *a1, uint64_t a2, void *a3);
void sub_1428eb2a0(struct s_1428eb2a0_0 *a1, struct s_140006b10_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
