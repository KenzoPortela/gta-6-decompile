#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141935a80_0 s_140567160_37

struct s_141935aa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[464];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[604];
    uint32_t f0x440_32;
    uint8_t _pad_0x444[604];
    uint32_t f0x6a0_32;
    uint8_t _pad_0x6a4[604];
    uint32_t f0x900_32;
    uint8_t _pad_0x904[604];
    uint32_t f0xb60_32;
    uint8_t _pad_0xb64[604];
    uint32_t f0xdc0_32;
    uint8_t _pad_0xdc4[604];
    uint32_t f0x1020_32;
    uint8_t _pad_0x1024[604];
    uint32_t f0x1280_32;
    uint8_t _pad_0x1284[604];
    uint32_t f0x14e0_32;
    uint8_t _pad_0x14e4[604];
    uint32_t f0x1740_32;
    uint8_t _pad_0x1744[384];
    uint32_t f0x18c4_32;
    uint8_t _pad_0x18c8[270];
    uint8_t f0x19d6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935aa0_0) == 6615, "");

struct s_140567160_37;
struct s_141935aa0_0;

int32_t sub_141935a80(struct s_141935a80_0 *a1);
int32_t sub_141935aa0(struct s_141935aa0_0 *a1);

#ifdef __cplusplus
}
#endif
