#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14546cdb0_33 s_14002cd70_0
#define s_14546cdb0_39 s_14002cd70_0
#define s_14546cdb0_35 s_14002eb40_35
#define s_14546cdb0_34 s_140038650_32
#define s_14546cdb0_32 s_140001550_32
#define s_14546cdb0_36 s_140003a10_33
#define s_14546cdb0_37 s_140003fc0_33
#define s_14546cdb0_38 s_1400095a0_32
#define s_14546cdb0_43 s_140003c30_33

struct s_14546cdb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[744];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546cdb0_0) == 764, "");
struct s_14546cdb0_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546cdb0_40) == 40, "");
struct s_14546cdb0_41 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[10];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546cdb0_41) == 156, "");
struct s_14546cdb0_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546cdb0_42) == 92, "");

struct s_14546cdb0_0;

uint64_t sub_14546cdb0(struct s_14546cdb0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
