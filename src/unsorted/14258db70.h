#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14258db70_32 s_140001550_32
#define s_14258db70_34 s_140003a10_33

struct s_14258db70_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14258db70_0) == 136, "");
struct s_14258db70_35 {
    uint8_t _pad_0x0[4072];
    uint64_t f0xfe8_64;
    uint8_t _pad_0xff0[744];
    uint32_t f0x12d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14258db70_35) == 4828, "");
#define s_14258db70_33 class_146186300

struct s_14258db70_0;

void sub_14258db70(struct s_14258db70_0 *a1);

#ifdef __cplusplus
}
#endif
