#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141785f00_0 s_141785bf0_0
#define s_141785c80_32 s_14002cc50_32
#define s_141785da0_32 s_140001550_33
#define s_141785da0_33 s_140002320_36
#define s_141785f00_32 s_14020b590_0
#define s_141785f00_33 s_140002320_36
#define s_141786050_1 s_14001a900_38
#define s_141786050_32 s_140001550_33
#define s_141786050_33 s_140002320_36

struct s_141785bf0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141785bf0_0) == 40, "");

struct s_141785bf0_0;
struct s_141785bf0_0;
struct s_14001a900_38;

extern uint8_t g_1499d1f60[];
extern uint8_t g_14a226cec[];

void sub_141785ae0(void *a1, float a2);
void sub_141785bf0(struct s_141785bf0_0 *a1);
void sub_141785c80(void *a1);
void sub_141785d00(void *a1, void *a2);
void sub_141785da0(uint64_t a1, void *a2);
void sub_141785f00(struct s_141785f00_0 *a1);
void sub_141786050(uint64_t a1, struct s_141786050_1 *a2);

#ifdef __cplusplus
}
#endif
