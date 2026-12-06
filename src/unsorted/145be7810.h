#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145be7810_35 s_140004430_0
#define s_145be7810_37 s_140032520_39
#define s_145be7810_38 s_140032520_39
#define s_145be7810_40 s_140032520_39
#define s_145be7810_48 s_140032520_39
#define s_145be7810_52 s_140032520_39
#define s_145be7810_57 s_140032520_39
#define s_145be7810_32 s_140001550_32
#define s_145be7810_33 s_140003a10_33
#define s_145be7810_34 s_1400313f0_36
#define s_145be7810_36 s_1401218b0_32
#define s_145be7810_39 s_14002eb40_36
#define s_145be7810_41 s_14002eb40_36
#define s_145be7810_42 s_14002eb40_36
#define s_145be7810_43 s_140003a10_33
#define s_145be7810_44 s_140003a10_33
#define s_145be7810_45 s_140003a10_33
#define s_145be7810_47 s_1401218b0_32
#define s_145be7810_49 s_140003a10_33
#define s_145be7810_51 s_1401218b0_32
#define s_145be7810_53 s_14000b8b0_2
#define s_145be7810_54 s_140003a10_33
#define s_145be7810_55 s_140003a10_33
#define s_145be7810_56 s_14005a470_37
#define s_145be7eb0_32 s_140001140_32

struct s_145be7810_46 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145be7810_46) == 48, "");
struct s_145be7810_50 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145be7810_50) == 48, "");
struct s_145be7810_58 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145be7810_58) == 16, "");

void sub_145be7810(void);
void *sub_145be7eb0(void);

#ifdef __cplusplus
}
#endif
