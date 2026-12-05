#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444795e0_0 s_140005030_32
#define s_1444795e0_32 s_140001550_32
#define s_1444795e0_33 s_140003a10_33
#define s_1444795e0_35 s_140001550_33
#define s_1444795e0_36 s_140003a10_33
#define s_1444795e0_37 s_140003a10_33
#define s_1444795e0_39 s_140005030_32
#define s_1444795e0_40 s_1400b3550_70
#define s_1444795e0_41 s_1400b3550_70
#define s_1444795e0_42 s_1400b3550_70
#define s_1444795e0_43 s_140003a10_33
#define s_1444795e0_44 s_140003a10_33
#define s_1444795e0_45 s_140003a10_33
#define s_144479d40_32 s_140a54d90_32
#define s_144479fd0_0 s_140167c10_0
#define s_14447a030_0 s_1400554e0_0
#define s_14447a0e0_32 s_1400b1780_35
#define s_14447a240_32 s_1400b1780_35
#define s_140f26870_0 s_1400016d0_33
#define s_14192d780_1 s_140d95680_0

struct s_1444795e0_34 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444795e0_34) == 4544, "");
struct s_1444795e0_38 {
    uint8_t _pad_0x0[78064];
    uint32_t f0x130f0_32;
    uint8_t _pad_0x130f4[4];
    uint64_t f0x130f8_64;
    uint8_t _pad_0x13100[8];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444795e0_38) == 78098, "");
struct s_144479d40_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[25];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144479d40_0) == 104, "");
struct s_144479ef0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[108];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144479ef0_0) == 128, "");
struct s_144479ef0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[112];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144479ef0_1) == 128, "");

struct s_1400016d0_33;
struct s_140d95680_0;
struct s_140005030_32;
struct s_144479d40_0;
struct s_144479ef0_0;
struct s_144479ef0_1;
struct s_140167c10_0;
struct s_1400554e0_0;

uint64_t sub_1444795e0(struct s_1444795e0_0 *a1, uint64_t a2, uint32_t a3);
void sub_144479d40(struct s_144479d40_0 *a1, uint32_t a2, struct s_140f26870_0 *a3);
void sub_144479ef0(struct s_144479ef0_0 *a1, struct s_144479ef0_1 *a2);
void sub_144479fd0(struct s_144479fd0_0 *a1);
void sub_14447a020(uint64_t a1, uint32_t a2);
int32_t sub_14447a030(struct s_14447a030_0 *a1, uint32_t a2);
void sub_14447a060(uint32_t a1, struct s_14192d780_1 *a2);
int8_t sub_14447a0d0(uint32_t a1);
void sub_14447a0e0(int32_t a1);
void sub_14447a240(int32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
