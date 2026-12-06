#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144852cf0_0 s_1407ab1e0_0
#define s_1407ab1e0_0 s_14046d820_33

struct s_144852cf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144852cf0_32) == 40, "");
struct s_144852cf0_33 {
    uint8_t _pad_0x0[1296];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144852cf0_33) == 1304, "");

struct s_14046d820_33;

int32_t sub_144852cd0(void);
int32_t sub_144852ce0(void);
int32_t sub_144852cf0(struct s_144852cf0_0 *a1);

#ifdef __cplusplus
}
#endif
