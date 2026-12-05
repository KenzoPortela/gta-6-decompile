#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141642600_0 s_14002cd70_0
#define s_141642600_33 s_1400095a0_32
#define s_141642600_36 s_140066dc0_40
#define s_141642600_37 s_1401e49d0_33

struct s_141642600_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642600_32) == 16, "");
struct s_141642600_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642600_34) == 16, "");
struct s_141642600_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642600_35) == 40, "");

struct s_14002cd70_0;

void sub_1416425c0(struct s_141642600_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5);
float sub_141642600(struct s_141642600_0 *a1, uint64_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
