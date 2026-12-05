#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413fe8a0_1 s_1413fe390_34
#define s_1413fe8a0_33 s_1413fe390_36
#define s_1413fe8a0_34 s_1413fe390_37
#define s_1413fe8a0_0 s_1409b2780_0
#define s_1413fe8a0_32 s_140001550_32
#define s_1413fe8a0_36 s_140066080_33
#define s_1413fec60_3 s_140004ce0_1
#define s_1413ff130_0 s_1413fec60_3
#define s_1413fec60_34 s_14005bce0_43
#define s_1413fec60_35 s_140064f50_34
#define s_1413fec60_39 s_14005bce0_43
#define s_1413fec60_40 s_140064f50_34
#define s_1413fec60_42 s_140de8460_33
#define s_1413fec60_43 s_140de8460_33
#define s_1413ff0e0_32 s_140143bb0_42

struct s_1413fe8a0_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[20];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe8a0_35) == 112, "");
struct s_1413fe8a0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe8a0_37) == 16, "");
struct s_1413fec60_1 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fec60_1) == 336, "");
struct s_1413fec60_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint16_t f0x2_16;
            uint8_t _pad_0x4[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint16_t f0x1_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1];
            uint32_t f0x1_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fec60_32) == 9, "");
struct s_1413fec60_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fec60_33) == 20, "");
struct s_1413fec60_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fec60_36) == 16, "");
struct s_1413fec60_37 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fec60_37) == 336, "");
struct s_1413fec60_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fec60_38) == 20, "");
struct s_1413fec60_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fec60_41) == 16, "");

struct s_1409b2780_0;
struct s_1413fe390_34;
struct s_1413fec60_1;
struct s_140004ce0_1;
struct s_140004ce0_1;

extern uint8_t g_14abc3ccc[];
extern uint8_t g_14abc3d20[];

void *sub_1413fe8a0(struct s_1413fe8a0_0 *a1, struct s_1413fe8a0_1 *a2);
uint64_t sub_1413fec60(void *a1, struct s_1413fec60_1 *a2, void *a3, struct s_1413fec60_3 *a4, uint64_t a5);
uint64_t sub_1413ff0e0(void *a1);
void sub_1413ff130(struct s_1413ff130_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
