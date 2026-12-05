#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145531900_3 s_140254250_0
#define s_145531900_40 s_141f66660_0
#define s_145531900_0 s_1400ebcb0_0
#define s_145531900_32 s_140001550_32
#define s_145531900_35 s_140003a10_33
#define s_145531900_37 s_140003a10_33
#define s_145531900_38 s_140003fc0_0
#define s_145531900_39 s_1400095e0_32
#define s_145531900_41 s_140003a10_33
#define s_14183fe10_1 s_14062b9e0_37

struct s_145531900_33 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint16_t f0x218_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145531900_33) == 538, "");
struct s_145531900_34 {
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
    uint16_t f0x218_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145531900_34) == 538, "");
struct s_145531900_36 {
    uint8_t _pad_0x0[992];
    uint64_t f0x3e0_64;
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[20];
    uint16_t f0x400_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145531900_36) == 1026, "");

struct s_14062b9e0_37;
struct s_1400ebcb0_0;
struct s_140254250_0;

int32_t sub_145531900(struct s_145531900_0 *a1, struct s_14183fe10_1 *a2, void *a3, struct s_145531900_3 *a4);

#ifdef __cplusplus
}
#endif
