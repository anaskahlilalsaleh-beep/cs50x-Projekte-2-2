def main():
    text = input("Text: ")

    letters = count_letters(text)
    words = count_words(text)
    sentences = count_sentences(text)
    print(letters)
    print(words)
    print(sentences)

    index = 0.0588 * ((letters / words) * 100) - 0.296 * ((sentences / words) * 100) - 15.8
    print(index)
    i = round(index)
    if index > 16:
        print("Grade 16+")

    elif index < 1:
        print("Before Grade 1")

    else:
        print("Grade", i)


def count_letters(text):

    sum = 0
    for i in range(len(text)):
        if text[i].isalpha():
            sum += 1
    return sum


def count_words(text):

    sum = 0
    for i in range(len(text)):
        if text[i] == ' ':
           sum += 1

    sum += 1
    return sum

def count_sentences(text):
    sum = 0
    for i in range(len(text)):
        if text[i] == '.' or text[i] == '?' or text[i] == '!':
            sum += 1
    return sum

main()
