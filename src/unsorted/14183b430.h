#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b3ee0_0 s_140015390_0

struct s_14183b430_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b430_1) == 88, "");
struct s_14183b470_0 {
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[12];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b470_0) == 272, "");

struct s_14183b430_1;
struct s_14183b470_0;
struct s_140015390_0;

void sub_14183b430(struct s_1450b3ee0_0 *a1, struct s_14183b430_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_14183b470(struct s_14183b470_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
