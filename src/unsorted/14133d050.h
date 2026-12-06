#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133d050_32 s_140001550_32
#define s_14133d050_33 s_140003a10_33
#define s_14133d050_35 s_140003a10_33

struct s_14133d050_34 {
    uint8_t _pad_0x0[4292];
    uint32_t f0x10c4_32;
    uint32_t f0x10c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133d050_34) == 4300, "");
struct s_14133d0e3_0 {
    uint8_t _pad_0x0[3688];
    uint32_t f0xe68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133d0e3_0) == 3692, "");

struct s_14133d0e3_0;

int32_t sub_14133d050(struct s_14133d0e3_0 *a1, uint64_t a2, uint64_t a3, void *a4);
int32_t sub_14133d0e3(struct s_14133d0e3_0 *a1, uint64_t a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
