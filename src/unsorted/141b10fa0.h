#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b10fa0_0 s_14012d480_32
#define s_141b10fa0_33 s_14012d550_32
#define s_141b110b0_0 s_14012d550_32
#define s_141b10fa0_32 s_14012dca0_32
#define s_141b10fa0_34 s_14012dca0_34
#define s_141b110b0_32 s_140e94420_39

struct s_141b11070_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[79];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b11070_0) == 212, "");
struct s_141b11070_32 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[48];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b11070_32) == 136, "");

struct s_14012d480_32;
struct s_141b11070_0;
struct s_14012d550_32;

int8_t sub_141b10fa0(struct s_141b10fa0_0 *a1, uint32_t a2);
int8_t sub_141b11070(struct s_141b11070_0 *a1);
int32_t sub_141b110b0(struct s_141b110b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
