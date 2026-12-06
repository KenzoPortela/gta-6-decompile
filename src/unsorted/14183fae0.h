#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14183fe10_1 s_14062b9e0_37
#define s_14183fe10_0 s_14183fb10_0
#define s_14183fb10_32 s_140001550_32
#define s_14183fb10_33 s_1401ccf30_0
#define s_14183fb10_35 s_14168e970_42
#define s_14183fe10_32 s_140001550_32
#define s_14183fe10_33 s_140040120_33
#define s_14183fe10_34 s_14005b8c0_36
#define s_14183fe10_35 s_1400b7600_35
#define s_14183fe10_36 s_140040120_33
#define s_14183fe10_37 s_14005b8c0_36
#define s_14183fe10_39 s_140001140_32
#define s_14183fe10_40 s_14005bce0_43
#define s_14183fe10_41 s_140014c20_0

struct s_14183fb10_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183fb10_0) == 48, "");
struct s_14183fb10_34 {
    uint8_t _pad_0x0[992];
    uint64_t f0x3e0_64;
    uint32_t f0x3e8_32;
    uint32_t f0x3ec_32;
    uint32_t f0x3f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183fb10_34) == 1012, "");
struct s_14183fe10_38 {
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64;
    uint16_t f0x400_16;
    uint16_t f0x402_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183fe10_38) == 1028, "");

struct s_14183fb10_0;
struct s_14183fb10_0;
struct s_14062b9e0_37;

int8_t sub_14183fae0(struct s_14183fb10_0 *a1, struct s_14183fe10_1 *a2);
int32_t sub_14183fb10(struct s_14183fb10_0 *a1);
int8_t sub_14183fe10(struct s_14183fe10_0 *a1, struct s_14183fe10_1 *a2);
void *sub_141840480(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
