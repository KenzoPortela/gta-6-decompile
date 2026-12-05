#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eb77b0_0 s_14001ae10_0
#define s_144eb77b0_32 s_14001b040_33
#define s_144eb7840_0 s_14001b040_33
#define s_144eb77b0_33 s_140dab850_32
#define s_144eb7830_0 s_140dab850_32
#define s_144eb7730_2 s_140006c10_32
#define s_144eb7a70_0 s_140001550_33
#define s_144eb7ae0_0 s_140003730_35
#define s_144eb7af0_32 s_1400be700_32
#define s_144eb7af0_33 s_140003ab0_36
#define s_144eb7af0_34 s_140003ab0_36

struct s_144eb7840_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb7840_32) == 16, "");
struct s_144eb7980_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[2476];
            uint32_t f0x9c4_32;
            uint64_t f0x9c8_64;
            uint8_t _pad_0x9d0[512];
            uint64_t f0xbd0_64;
            uint8_t _pad_0xbd8[12];
            uint32_t f0xbe4_32;
            uint8_t _pad_0xbe8[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3047];
            uint32_t f0xbe7_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb7980_0) == 3051, "");
struct s_144eb7af0_0 {
    uint8_t _pad_0x0[3032];
    uint64_t f0xbd8_64;
    uint8_t _pad_0xbe0[4];
    uint16_t f0xbe4_16;
    uint16_t f0xbe6_16;
    uint8_t _pad_0xbe8[1];
    uint8_t f0xbe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb7af0_0) == 3050, "");
#define s_144eb7790_0 class_1465e5e40
#define s_144eb77a0_0 class_1465e5e40
#define s_144eb77b0_34 class_14669ab70

struct class_1465e5e40;
struct s_140006c10_32;
struct s_14001ae10_0;
struct s_140dab850_32;
struct s_14001b040_33;
struct s_144eb7980_0;
struct s_140001550_33;
struct s_140003730_35;
struct s_144eb7af0_0;

void sub_144eb7790(struct class_1465e5e40 *a1);
void sub_144eb77a0(struct class_1465e5e40 *a1);
void sub_144eb77b0(struct s_144eb77b0_0 *a1, uint32_t a2);
int8_t sub_144eb7830(struct s_144eb7830_0 *a1);
int32_t sub_144eb7840(struct s_144eb7840_0 *a1);
void sub_144eb7980(struct s_144eb7980_0 *a1);
void sub_144eb7a30(uint32_t a1, struct s_144eb7a70_0 *a2);
void sub_144eb7a70(struct s_144eb7a70_0 *a1);
void sub_144eb7aa0(uint32_t a1, struct s_144eb7ae0_0 *a2);
void sub_144eb7ae0(struct s_144eb7ae0_0 *a1);
void sub_144eb7af0(struct s_144eb7af0_0 *a1);

#ifdef __cplusplus
}
#endif
