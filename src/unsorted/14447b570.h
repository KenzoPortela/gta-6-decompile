#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14447b570_32 s_140057c80_38
#define s_14447b570_34 s_140057c80_38
#define s_14447b570_36 s_140057c80_38

struct s_14447b570_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447b570_33) == 20, "");
struct s_14447b570_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447b570_35) == 25, "");

void sub_14447b570(uint32_t a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
