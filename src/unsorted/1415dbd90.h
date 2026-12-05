#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415dbe40_1 s_140314330_1
#define s_1415dbf90_1 s_140314330_1
#define s_1415dbea0_33 s_14000b830_32

struct s_1415dbea0_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[65536];
            uint64_t f0x10000_64;
            uint32_t f0x10008_32;
            uint8_t _pad_0x1000c[20];
            uint64_t f0x10020_64;
            uint64_t f0x10028_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[65544];
            uint64_t f0x10008_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dbea0_16) == 65584, "");
struct s_1415dbea0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[65432];
            uint64_t f0x10000_64;
            uint32_t f0x10008_32;
            uint8_t _pad_0x1000c[20];
            uint64_t f0x10020_64;
            uint64_t f0x10028_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[65544];
            uint64_t f0x10008_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dbea0_32) == 65584, "");

struct class_1462fd480;
struct s_140314330_1;
struct s_1415dbea0_16;
struct s_140314330_1;

extern uint64_t g_1478f6a30;

uint64_t sub_1415dbd90(struct class_1462fd480 *a1, uint16_t a2);
uint64_t sub_1415dbde0(struct class_1462fd480 *a1, uint16_t a2);
uint64_t sub_1415dbe40(struct class_1462fd480 *a1, struct s_1415dbe40_1 *a2);
struct s_1415dbea0_16 *sub_1415dbea0(struct class_1462fd480 *a1, uint64_t a2);
int32_t sub_1415dbf90(struct class_1462fd480 *a1, struct s_1415dbf90_1 *a2);

#ifdef __cplusplus
}
#endif
