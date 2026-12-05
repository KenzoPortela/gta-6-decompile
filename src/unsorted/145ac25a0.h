#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ac26e0_33 s_1416cbe00_0
#define s_145ac26e0_32 s_14003afa0_32

struct s_145ac26a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[104];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[131];
            uint32_t f0x83_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ac26a0_0) == 135, "");

struct s_145ac26a0_0;

extern uint64_t g_14a951594;

void sub_145ac25a0(void);
void sub_145ac2650(void);
void sub_145ac2670(void);
struct s_145ac26a0_0 *sub_145ac26a0(struct s_145ac26a0_0 *a1);
void sub_145ac26e0(void);

#ifdef __cplusplus
}
#endif
