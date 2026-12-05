#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d9a490_0 s_1416b1700_1
#define s_143d9a8f0_0 s_1400032a0_0
#define s_143d9a8f0_32 s_1412d9470_36
#define s_143d9a8f0_33 s_140014c20_0
#define s_143d9ac20_33 s_1407c2e40_1

struct s_143d9a450_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d9a450_1) == 8, "");
struct s_143d9ac20_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d9ac20_32) == 26, "");

struct s_143d9a450_1;
struct s_1416b1700_1;
struct s_1400032a0_0;

int32_t sub_143d9a3e0(void *a1, uint64_t a2);
int32_t sub_143d9a420(uint64_t a1);
void sub_143d9a450(uint32_t a1, struct s_143d9a450_1 *a2);
void sub_143d9a490(struct s_143d9a490_0 *a1, void *a2, uint64_t a3);
void *sub_143d9a4e0(uint32_t a1, void *a2, uint32_t a3, uint64_t a4);
int32_t sub_143d9a8f0(struct s_143d9a8f0_0 *a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6);
void *sub_143d9ac20(int32_t a1, int8_t a2);

#ifdef __cplusplus
}
#endif
