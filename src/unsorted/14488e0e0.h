#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14488e0e0_33 s_140250010_38
#define s_140662c00_0 s_14023cbc0_0
#define s_141789040_0 s_140014c20_0

struct s_14488e0e0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[392];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488e0e0_0) == 480, "");
struct s_14488e0e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488e0e0_32) == 16, "");
struct s_14488e240_32 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488e240_32) == 480, "");

struct s_14023cbc0_0;
struct s_140014c20_0;
struct s_14488e0e0_0;

void sub_14488e0e0(struct s_14488e0e0_0 *a1, void *a2);
void sub_14488e190(struct s_141789040_0 *a1, void *a2);
void sub_14488e1e0(void *a1, struct s_140662c00_0 *a2);
void sub_14488e240(void *a1, struct s_140662c00_0 *a2);

#ifdef __cplusplus
}
#endif
