#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a1160_0 s_140005570_0
#define s_1415a1340_0 s_140005570_0
#define s_1415a0b20_32 s_140032130_34
#define s_1415a0b20_33 s_140001550_33
#define s_1415a10d0_0 s_140b4ce50_0
#define s_1415a1140_0 s_1415a10d0_0
#define s_1415a10d0_32 s_140001550_32
#define s_1415a10d0_33 s_140003a10_33
#define s_1415a10d0_34 s_140003fc0_33
#define s_1415a1160_1 s_1400155c0_1

struct s_1415a0b20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[1868];
            uint32_t f0x754_32;
            uint8_t _pad_0x758[388];
            uint32_t f0x8dc_32;
            uint8_t _pad_0x8e0[768];
            uint16_t f0xbe0_16;
            uint8_t _pad_0xbe2[14];
            uint32_t f0xbf0_32;
            uint8_t _pad_0xbf4[86];
            uint8_t f0xc4a_8;
            uint8_t _pad_0xc4b[18];
            uint8_t f0xc5d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3040];
            uint32_t f0xbe0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0b20_0) == 3166, "");

struct s_1415a0b20_0;
struct s_140b4ce50_0;
struct s_140b4ce50_0;
struct s_140005570_0;
struct s_1400155c0_1;
struct s_140005570_0;

void sub_1415a0b20(struct s_1415a0b20_0 *a1);
struct s_1415a10d0_0 *sub_1415a10d0(struct s_1415a10d0_0 *a1);
int32_t sub_1415a1140(struct s_1415a1140_0 *a1);
void sub_1415a1160(struct s_1415a1160_0 *a1, struct s_1415a1160_1 *a2, void *a3);
void sub_1415a1340(struct s_1415a1340_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
