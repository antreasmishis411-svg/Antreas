//Array list for tshirts
const tshirts = [
    ['Legacy T-Shirt','Red','£7.99','good-stock','images/tshirt1.jpg','Perfect for those graduating this year. Get a bargain whilst we have the stock.'],
    ['Legacy T-Shirt','Green','£7.99','last-few','images/tshirt2.jpg','Limited stock. Grab these nostalgic items before they make their way onto eBay.'],
    ['Legacy T-Shirt','Blue','£7.99','out-of-stock','images/tshirt3.jpg','Sadly we are sold out of this legendary item. Keep an eye out for future stock.'],
    ['Legacy T-Shirt','Cyan','£7.99','good-stock','images/tshirt4.jpg','Perfect for those graduating this year. Get a bargain whilst we have the stock.'],
    ['Legacy T-Shirt','Magenta','£7.99','out-of-stock','images/tshirt5.jpg','Sadly we are sold out of this legendary item. Keep an eye out for future stock.'],
    ['Legacy T-Shirt','Yellow','£7.99','last-few','images/tshirt6.jpg','Limited stock. Grab these nostalgic items before they make their way onto eBay.'],
    ['Legacy T-Shirt','Black','£7.99','out-of-stock','images/tshirt7.jpg','Sadly we are sold out of this legendary item. Keep an eye out for future stock.'],
    ['Legacy T-Shirt','Grey','£7.99','good-stock','images/tshirt8.jpg','Perfect for those graduating this year. Get a bargain whilst we have the stock.'],
    ['Legacy T-Shirt','Burgundy','£7.99','last-few','images/tshirt9.jpg','Limited stock. Grab these nostalgic items before they make their way onto eBay.'],
];

let cont=document.querySelector(".container");
let productBox = document.querySelector(".product-box");

for(let i=0; i<tshirts.length; i++){


    let div = document.createElement("div");
    let img = document.createElement("img");
    div.className = "image";
    img.src = tshirts[i][4];

    let text=document.createElement("p");
    text.innerHTML= tshirts[i][0]+'<br>'+tshirts[i][1]+'<br>'+tshirts[i][2]
                    +'<br>'+tshirts[i][3]+'<br>'+tshirts[i][5];

    let btn=document.querySelector(".btn");
    let btn2=document.querySelector(".btn2");

    btn.addEventListener("click", function viewItem(){

        if(tshirts[i][3]==="good-stock" || tshirts[i][3]==="last-few"){

            const items={
                type:tshirts[i][0],
                color:tshirts[i][1],
                price:tshirts[i][2],
                status:tshirts[i][3],
                image:tshirts[i][4],
                description:tshirts[i][5]
            }

            alert("The product has been added to the basket.😊");
            sessionStorage.setItem("selectedProducts",JSON.stringify(items));
            window.location.href="item.html";
        }

        if(tshirts[i][3]==="out-of-stock"){
            alert("Sorry, the product doesnt exists.🥲");
        }

    })



    btn2.addEventListener("click", function addToBasket(){

        if(tshirts[i][3]==="good-stock" || tshirts[i][3]==="last-few"){

            const items2={
                type:tshirts[i][0],
                color:tshirts[i][1],
                price:tshirts[i][2],
                status:tshirts[i][3],
                image:tshirts[i][4],
                description:tshirts[i][5]
            }

            alert("The product has been added to the basket.😊");
            localStorage.setItem("showProducts",JSON.stringify(items2));
            window.location.href="cart.html";
        }

        if(tshirts[i][3]==="out-of-stock"){
            alert("Sorry, the product doesnt exists.🥲");
        }

    })


    div.appendChild(img);
    div.appendChild(text);
    div.appendChild(btn);
    div.appendChild(btn2);
    productBox.appendChild(div);

}

cont.appendChild(productBox);