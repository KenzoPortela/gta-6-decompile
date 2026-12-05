#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141be5e00_32 s_140001550_32
#define s_141be5e00_34 s_140004390_34
#define s_141be5e00_35 s_140003a10_33
#define s_141be5e00_36 s_140003a10_33
#define s_141be5e00_37 s_140003a10_33
#define s_141be5e00_38 s_140003a10_33
#define s_141be5e00_39 s_1404e20c0_32

struct s_141be5e00_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be5e00_33) == 48, "");

extern uint64_t g_1492df698;
extern uint64_t g_1492df6a8;

void sub_141be5e00(void);

#ifdef __cplusplus
}
#endif
