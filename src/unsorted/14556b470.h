#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14556b470_1 s_140196350_32
#define s_14556b470_32 s_140001550_32
#define s_14556b470_33 s_140003a10_33
#define s_14556b470_34 s_140003fc0_33
#define s_14556b470_36 s_140014c20_0
#define s_14556b470_37 s_140014c20_0
#define s_14556b470_38 s_140005a50_0
#define s_14556b470_39 s_140014c20_0

struct s_14556b470_0 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[16];
    uint64_t f0x1418_64;
    uint16_t f0x1420_16;
    uint8_t _pad_0x1422[38];
    uint8_t f0x1448_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556b470_0) == 5193, "");
struct s_14556b470_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556b470_35) == 24, "");

struct s_14556b470_0;
struct s_140196350_32;

int32_t sub_14556b470(struct s_14556b470_0 *a1, struct s_14556b470_1 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
