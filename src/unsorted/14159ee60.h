#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159ee60_34 s_14002cd70_0
#define s_14159ee60_39 s_14002eb40_35
#define s_14159ee60_36 s_14002eb40_47
#define s_14159ee60_38 s_140038650_32
#define s_14159ee60_32 s_140001550_32
#define s_14159ee60_33 s_1400095a0_32
#define s_14159ee60_37 s_1400095a0_32
#define s_14159ee60_40 s_140003a10_33
#define s_14159ee60_41 s_140003a10_33
#define s_14159ee60_42 s_140003a10_33
#define s_14159ee60_43 s_1400095e0_35
#define s_14159ee60_44 s_1401e42b0_46

struct s_14159ee60_35 {
    uint8_t _pad_0x0[134657];
    uint8_t f0x20e01_8;
    uint8_t _pad_0x20e02[38];
    uint32_t f0x20e28_32;
    uint32_t f0x20e2c_32;
    uint64_t f0x20e30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee60_35) == 134712, "");

struct s_140295220_2;

uint64_t sub_14159ee60(uint64_t a1, void *a2, struct s_140295220_2 *a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
