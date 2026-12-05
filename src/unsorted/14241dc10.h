#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14241dc10_32 s_1400016d0_33
#define s_14241e070_0 s_1400016d0_33
#define s_14241dc10_33 s_140001440_32
#define s_14241dc10_35 s_1404fbb70_58
#define s_14241dc10_37 s_140188910_0
#define s_14241dc10_38 s_1404fbb70_58
#define s_14241dc10_39 s_1404fbb70_58
#define s_14241e070_32 s_1401edbd0_0
#define s_14241e070_33 s_140002320_36
#define s_14241e070_34 s_1408bfbc0_32
#define s_14241e070_35 s_140051d40_34

struct s_14241dc10_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[88];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241dc10_0) == 176, "");
struct s_14241dc10_34 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241dc10_34) == 136, "");
struct s_14241dc10_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[60];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241dc10_36) == 112, "");

struct s_14241dc10_0;
struct s_1400016d0_33;

extern uint64_t g_1475a08f8;

void sub_14241dc10(struct s_14241dc10_0 *a1);
void *sub_14241e070(struct s_14241e070_0 *a1);

#ifdef __cplusplus
}
#endif
