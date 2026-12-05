#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14572dca0_0 s_140196350_32
#define s_14572da40_33 s_140221bf0_33
#define s_144dece10_1 s_1400016d0_33
#define s_1451fcd90_0 s_1411cdc90_1
#define s_1411cdc90_1 s_1407e85d0_32

struct s_14572da40_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[380];
            uint8_t f0x17c_8;
            uint8_t _pad_0x17d[3];
            uint32_t f0x180_32;
            uint8_t _pad_0x184[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[384];
            uint64_t f0x180_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572da40_32) == 392, "");

struct s_1400016d0_33;
struct s_1407e85d0_32;
struct s_140196350_32;

void sub_14572da40(struct s_144dece10_1 *a1, uint32_t a2);
void sub_14572dca0(struct s_14572dca0_0 *a1, struct s_1451fcd90_0 *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
