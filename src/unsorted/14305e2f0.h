#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14305e2f0_33 s_1400525e0_35
#define s_14305e2f0_32 s_140014650_34
#define s_14305e400_0 s_1414d8740_0
#define s_14305e400_32 s_140019090_34
#define s_14305e5c0_32 s_140052c00_37
#define s_14305e630_0 s_140fbc780_37
#define s_14305e630_32 s_140014c20_0
#define s_14305e630_33 s_140014c20_0

struct s_14305e2f0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[7];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14305e2f0_0) == 80, "");
struct s_14305e5c0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14305e5c0_2) == 24, "");

struct s_14305e2f0_0;
struct s_1414d8740_0;
struct s_14305e5c0_2;
struct s_140fbc780_37;

void sub_14305e2f0(struct s_14305e2f0_0 *a1, uint64_t a2, uint64_t a3);
void sub_14305e400(struct s_14305e400_0 *a1, uint32_t a2);
int8_t sub_14305e5c0(uint64_t a1, uint32_t a2, struct s_14305e5c0_2 *a3);
void sub_14305e630(struct s_14305e630_0 *a1, struct s_14305e630_0 *a2, uint64_t a3);
void *sub_14305f060(uint32_t a1);

#ifdef __cplusplus
}
#endif
