#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14129a2e0_0 s_14129a0a0_0
#define s_14129a2e0_32 s_1400095a0_32
#define s_14129a2e0_35 s_140066dc0_40
#define s_14129a2e0_38 s_140066dc0_40
#define s_14129a2e0_39 s_140005a50_0

struct s_14129a2e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129a2e0_33) == 16, "");
struct s_14129a2e0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129a2e0_34) == 40, "");
struct s_14129a2e0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129a2e0_36) == 16, "");
struct s_14129a2e0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129a2e0_37) == 40, "");

struct s_14129a0a0_0;

void sub_14129a2e0(struct s_14129a2e0_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint8_t a13);

#ifdef __cplusplus
}
#endif
