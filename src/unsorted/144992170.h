#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144992170_0 s_14086fa70_1
#define s_144992170_33 s_1400262f0_0
#define s_144992170_35 s_14003aff0_32
#define s_1449922f0_33 s_1400262f0_0
#define s_1449923b0_32 s_1420bfed0_32
#define s_14365f890_1 s_140001550_33

struct s_144992170_2 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144992170_2) == 48, "");
struct s_144992170_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144992170_32) == 162, "");
struct s_144992170_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144992170_34) == 48, "");
struct s_1449922f0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449922f0_32) == 162, "");
struct s_144992470_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[28];
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[28];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[32];
            uint32_t f0x28_32;
            uint8_t _pad1_0x2c[44];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144992470_0) == 96, "");

struct s_140001550_33;
struct s_14086fa70_1;
struct s_144992170_2;
struct s_144992470_0;

void sub_144992170(struct s_144992170_0 *a1, uint64_t a2, struct s_144992170_2 *a3, uint64_t a4, uint32_t a5);
int8_t sub_1449922f0(struct s_14365f890_1 *a1, void *a2);
int8_t sub_1449923b0(uint32_t a1);
int8_t sub_144992470(struct s_144992470_0 *a1, uint64_t a2, struct s_144992170_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
