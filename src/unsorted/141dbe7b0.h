#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dbe7b0_33 s_1400df830_33
#define s_141dbe7b0_35 s_140430820_32
#define s_141dbe9f0_32 s_1400df830_33
#define s_141dbe9f0_33 s_140445590_32
#define s_141dbe9f0_34 s_140001440_32
#define s_141dbebe0_0 s_141dbeaf0_0
#define s_141dbecd0_33 s_140003fc0_0

struct s_141dbe7b0_32 {
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint16_t f0x13c_16;
    uint8_t _pad_0x13e[82];
    uint16_t f0x190_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbe7b0_32) == 402, "");
struct s_141dbe7b0_34 {
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[32];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[20];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbe7b0_34) == 408, "");
struct s_141dbe9f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[304];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint8_t f0x14c_8;
    uint8_t _pad_0x14d[7];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbe9f0_0) == 341, "");
struct s_141dbeaf0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[128];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint16_t f0x88_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbeaf0_0) == 138, "");
struct s_141dbecd0_32 {
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint8_t _pad_0x158[36];
    uint64_t f0x17c_64;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[12];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbecd0_32) == 408, "");

struct class_1462f7e48;
struct s_141dbe9f0_0;
struct s_141dbeaf0_0;
struct s_141dbeaf0_0;

void sub_141dbe7b0(uint32_t a1);
int32_t sub_141dbe9c0(uint32_t a1, uint32_t a2);
void sub_141dbe9f0(struct s_141dbe9f0_0 *a1);
void sub_141dbeaf0(struct s_141dbeaf0_0 *a1, struct class_1462f7e48 *a2);
void sub_141dbebe0(struct s_141dbebe0_0 *a1, struct class_1462f7e48 *a2);
int32_t sub_141dbecd0(void);

#ifdef __cplusplus
}
#endif
