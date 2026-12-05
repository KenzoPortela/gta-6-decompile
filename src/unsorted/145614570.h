#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456147f0_0 s_145614570_0
#define s_145614570_32 s_140007b80_0
#define s_145614570_33 s_140003fc0_36
#define s_145614610_0 s_140095400_0
#define s_145614710_32 s_140003fc0_36
#define s_145614770_32 s_140003fc0_36
#define s_1456147f0_33 s_140014c20_0

struct s_145614570_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145614570_0) == 24, "");
struct s_145614570_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145614570_1) == 16, "");
struct s_145614710_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145614710_0) == 16, "");
struct s_1456147f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456147f0_32) == 16, "");

struct s_145614570_0;
struct s_145614570_1;
struct s_140095400_0;
struct s_145614710_0;
struct s_145614570_0;

void sub_145614570(struct s_145614570_0 *a1, struct s_145614570_1 *a2);
void sub_145614610(struct s_145614610_0 *a1, void *a2);
void *sub_145614680(void *a1, void *a2, void *a3, void *a4);
void sub_1456146f0(uint64_t a1, void *a2, void *a3);
void sub_145614710(struct s_145614710_0 *a1);
void sub_145614770(void *a1, void *a2, uint64_t a3);
void sub_1456147f0(struct s_1456147f0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
