#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f06300_1 s_1420ad210_0
#define s_145f06300_32 s_140340570_37
#define s_145f06300_33 s_1400095e0_32
#define s_145f06300_35 s_14029a420_1

struct s_145f06300_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f06300_0) == 53, "");
#define s_145f06300_34 class_146699e40

struct s_145f06300_0;
struct s_1420ad210_0;

void sub_145f06300(struct s_145f06300_0 *a1, struct s_145f06300_1 *a2);

#ifdef __cplusplus
}
#endif
